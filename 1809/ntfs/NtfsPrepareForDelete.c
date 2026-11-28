/*
 * XREFs of NtfsPrepareForDelete @ 0x1C01FF12C
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C01FE26C (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_QWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-148h]
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+44h] [rbp-124h] BYREF
  int v14; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v15[4]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE Buffer[4]; // [rsp+54h] [rbp-114h] BYREF
  int *v17; // [rsp+58h] [rbp-110h]
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  int v20; // [rsp+70h] [rbp-F8h] BYREF
  int *v21; // [rsp+78h] [rbp-F0h]
  __int64 v22; // [rsp+80h] [rbp-E8h]
  __int64 v23[3]; // [rsp+90h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v25; // [rsp+B0h] [rbp-B8h]
  __int64 v26; // [rsp+B8h] [rbp-B0h]
  _QWORD *v27; // [rsp+C0h] [rbp-A8h]
  int v28; // [rsp+C8h] [rbp-A0h]
  int *v29; // [rsp+D0h] [rbp-98h]
  int v30; // [rsp+D8h] [rbp-90h]
  __int128 *v31; // [rsp+E0h] [rbp-88h]
  __int128 v32; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v33; // [rsp+F8h] [rbp-70h]
  __int128 v34; // [rsp+108h] [rbp-60h]

  v27 = a1;
  v25 = a2;
  v26 = *(_QWORD *)(a2 + 136);
  v6 = v26;
  v7 = *(_QWORD *)(a2 + 144);
  v20 = RtlLengthSid(a3);
  v21 = (int *)a3;
  v22 = 0LL;
  NtfsAcquireExclusiveScbEx(a1, v26, 0);
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)&v20, (__int64)v15, (__int64)v23, 0LL);
  if ( Record >= 0 )
  {
    v13 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v20 = 4;
    v21 = &v13;
    Record = NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)v15, (__int64)v23, 0LL);
    if ( Record >= 0 )
    {
      v32 = *(_OWORD *)Src;
      v33 = *((_OWORD *)Src + 1);
      v34 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4448), Buffer) || *((_QWORD *)&v32 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 2756364LL);
      }
      else
      {
        v14 = 1;
        v20 = 4;
        v21 = &v14;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)&v20, (__int64)v15, (__int64)v23, 0LL);
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756387LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756387LL);
        }
        v32 = *(_OWORD *)Src;
        v33 = *((_OWORD *)Src + 1);
        v34 = *((_OWORD *)Src + 2);
        DWORD1(v32) = BYTE4(v32) & 3 | 4;
        v29 = &v13;
        v28 = 4;
        v31 = &v32;
        v30 = 48;
        NtOfsUpdateRecord((int)a1, v6, v11, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4440);
        v9 = *(_DWORD *)(a2 + 4432);
        if ( (v9 & 0x800) == 0 )
        {
          *(_DWORD *)(a2 + 4432) = v9 | 0x800;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_794270008_62557013_FeatureDescriptorDetails)
            && (unsigned int)Size > 0x3C )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756443LL);
            NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756443LL);
          }
          memmove(&v32, Src, (unsigned int)Size);
          DWORD1(v32) = *(_DWORD *)(a2 + 4432);
          v17 = &v14;
          Src = &v32;
          NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        }
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a2);
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  return (unsigned int)Record;
}
