/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C015994C
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtOfsFreeReadContext @ 0x1C00CC66C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00CC6C0 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // esi
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v14; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int P[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  int *v17; // [rsp+68h] [rbp-A0h]
  int v18; // [rsp+70h] [rbp-98h]
  __int64 v19[4]; // [rsp+78h] [rbp-90h] BYREF
  char v20[64]; // [rsp+98h] [rbp-70h] BYREF

  memset(v19, 0, sizeof(v19));
  v16 = 0LL;
  v17 = 0LL;
  memset(v20, 0, 0x3CuLL);
  P[0] = 1;
  *(_QWORD *)&P[1] = 0LL;
  Records = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v14 = 1;
    LODWORD(v16) = 4;
    v17 = &v14;
    Records = NtOfsReadRecords(
                a1,
                v9,
                (__int64 *)&P[1],
                (__int64)&v16,
                (__int64)NtOfsMatchUlongExact,
                (__int64)&v16,
                P,
                (__int64)v19,
                0x3Cu,
                v20);
    v18 = Records;
    if ( Records >= 0 )
    {
      v10 = v19[3];
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v19[3] + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v10 + 32);
      if ( (*(_DWORD *)(a2 + 4440) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4436) & 0x700u) > 0x100 )
        *(_DWORD *)(a3 + 40) |= 0x200u;
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 0x20) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 2u;
      }
      else if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 1u;
      }
      v12 = *(_DWORD *)(v10 + 4);
      if ( (v12 & 0x100) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 0x20u;
        v12 = *(_DWORD *)(v10 + 4);
      }
      if ( (v12 & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( *(_QWORD *)&P[1] )
    NtOfsFreeReadContext(*(_QWORD **)&P[1]);
  *a4 -= 48;
  return (unsigned int)Records;
}
