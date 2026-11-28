/*
 * XREFs of NtfsRepairSetFileNameFlags @ 0x1C024DB40
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C0249F60 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsRestartChangeValue @ 0x1C00FA47C (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsRepairLogAddMsg @ 0x1C024C2C4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairSetFileNameFlags(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v10; // rdx
  char v12; // cl
  __int64 v13; // r10
  void *v14; // r8
  __int64 v15; // rbx
  unsigned int v16; // edi
  char result; // al
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER v21; // [rsp+30h] [rbp-48h]

  v10 = *(_QWORD *)(a1 + 96);
  v12 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  if ( a5[6] )
    v13 = *(unsigned int *)(a5[4] + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = (void *)a5[2];
  v15 = (unsigned int)*(unsigned __int16 *)(a4 + 20) + 65;
  v16 = a4 - (_DWORD)a3;
  LOBYTE(a5) = *(_BYTE *)(v15 + a4);
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            v14,
            7,
            &a7,
            1,
            7,
            (__int64 *)&a5,
            1,
            v13 << v12,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v15,
            *(_DWORD *)(v10 + 360));
  result = NtfsRestartChangeValue((__int64)a3, v16, v15, &a7, 1u, 0);
  v18 = (__int64)a6;
  if ( a6 )
  {
    *a6 |= 1u;
    *(_DWORD *)(v18 + 4) |= 3u;
    *(_DWORD *)(v18 + 8) |= 0x80010000;
    *(_DWORD *)(v18 + 12) |= 1u;
    *(_QWORD *)(v18 + 96) |= 0x2000000uLL;
    v21.LowPart = (unsigned __int8)a7;
    LODWORD(v20) = (unsigned __int8)a5;
    LODWORD(v19) = *(unsigned __int16 *)(a4 + 14);
    return NtfsRepairLogAddMsg(v18, 0x6784u, L"%I64x%x%x%x", *(_QWORD *)(a2 + 8), v19, v20, v21.QuadPart);
  }
  return result;
}
