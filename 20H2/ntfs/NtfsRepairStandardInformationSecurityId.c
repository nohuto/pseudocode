/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C024D754
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C02510E4 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006C60 (NtfsDereferenceSharedSecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRestartChangeValue @ 0x1C00FB494 (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 */

void __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v10; // r14
  __int64 v11; // r10
  __int64 v12; // rdi
  unsigned int v13; // ebx
  int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-68h]

  LODWORD(a6) = 0;
  v10 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a5 + 48) )
    v11 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v11 = *(unsigned int *)(a2 + 8);
  v12 = *(unsigned __int16 *)(a4 + 20);
  v13 = a4 - (_DWORD)a3;
  v14 = *(_DWORD *)(v12 + a4 + 52);
  LODWORD(v12) = v12 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            &a6,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v12),
            4,
            v11 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v12,
            *(_DWORD *)(v10 + 360));
  NtfsRestartChangeValue((__int64)a3, v13, v12, &a6, 4u, 0);
  if ( *(_QWORD *)(a2 + 208) )
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  *(_DWORD *)(a2 + 272) = 0;
  if ( (_DWORD)a6 )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v10, a6);
    *(_DWORD *)(a2 + 272) = a6;
  }
  v15 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 0x100u;
    *(_DWORD *)(v15 + 4) |= 3u;
    *(_DWORD *)(v15 + 8) |= 0x800u;
    *(_DWORD *)(v15 + 12) |= 1u;
    *(_QWORD *)(v15 + 88) |= 0x10000000uLL;
    *(_QWORD *)(v15 + 96) |= 0x800000uLL;
    LODWORD(v16) = v14;
    NtfsRepairLogAddMsg(v15, 0x61B3u, L"%I64x%x", *(_QWORD *)(a2 + 8), v16);
  }
}
