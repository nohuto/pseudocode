/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C014BFC0
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtOfsFreeReadContext @ 0x1C00F0BDC (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F0C30 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v14; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+54h] [rbp-B4h] BYREF
  int v16; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-78h]
  char v22[64]; // [rsp+98h] [rbp-70h] BYREF

  v14 = 1;
  P = 0LL;
  v8 = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v15 = 1;
    LODWORD(v18[0]) = 4;
    v18[1] = (__int64)&v15;
    v8 = NtOfsReadRecords(
           a1,
           v9,
           (__int64 *)&P,
           (__int64)v18,
           (__int64)NtOfsMatchUlongExact,
           (__int64)v18,
           &v14,
           (__int64)&v19,
           0x3Cu,
           v22);
    v16 = v8;
    if ( v8 >= 0 )
    {
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1482398011_62539912_FeatureDescriptorDetails)
        || v14 && v20 >= 0x30 )
      {
        v10 = v21;
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(v21 + 24);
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
      else
      {
        v8 = -1073741210;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2360419LL);
        v16 = -1073741210;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
  *a4 -= 48;
  return (unsigned int)v8;
}
