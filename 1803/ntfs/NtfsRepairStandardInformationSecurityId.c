/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F55B0 (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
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
  __int64 v7; // rbp
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned int v14; // ebx
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-68h]

  v7 = *(_QWORD *)(a1 + 64);
  LODWORD(a6) = 0;
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = a4 - (_DWORD)a3;
  v15 = *(_DWORD *)(v13 + a4 + 52);
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v7 + 48),
            *(void **)(a5 + 16),
            7,
            &a6,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v7 + 352));
  NtfsRestartChangeValue((__int64)a3, v14, v13, &a6, 4u, 0);
  if ( *(_QWORD *)(a2 + 192) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 648));
    RemoveReferenceSharedSecurityUnsafe((_DWORD **)(a2 + 192));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 648));
  }
  *(_DWORD *)(a2 + 256) = 0;
  if ( (_DWORD)a6 )
  {
    *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v7, a6);
    *(_DWORD *)(a2 + 256) = a6;
  }
  v16 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 0x100u;
    *(_DWORD *)(v16 + 4) |= 3u;
    *(_DWORD *)(v16 + 8) |= 0x800u;
    *(_DWORD *)(v16 + 12) |= 1u;
    *(_QWORD *)(v16 + 88) |= 0x10000000uLL;
    *(_QWORD *)(v16 + 96) |= 0x800000uLL;
    LODWORD(v17) = v15;
    NtfsRepairLogAddMsg(v16, 25011, L"%I64x%x", *(_QWORD *)(a2 + 8), v17);
  }
}
