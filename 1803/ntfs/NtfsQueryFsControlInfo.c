/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C013B30C
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsFreeReadContext @ 0x1C011D268 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011D2B8 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // r14d
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v14; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int P[5]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v16[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v17[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h]
  char v19[64]; // [rsp+98h] [rbp-70h] BYREF

  P[0] = 1;
  *(_QWORD *)&P[1] = 0LL;
  Records = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v14 = 1;
    LODWORD(v16[0]) = 4;
    v16[1] = (__int64)&v14;
    Records = NtOfsReadRecords(
                a1,
                v9,
                (__int64 *)&P[1],
                (__int64)v16,
                (__int64)NtOfsMatchUlongExact,
                (__int64)v16,
                P,
                (__int64)v17,
                0x3Cu,
                v19);
    P[3] = Records;
    if ( Records >= 0 )
    {
      v10 = v18;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v18 + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v10 + 32);
      if ( (*(_DWORD *)(a2 + 4432) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4428) & 0x700u) > 0x100 )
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
