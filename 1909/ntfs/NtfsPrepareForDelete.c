/*
 * XREFs of NtfsPrepareForDelete @ 0x1C021151C
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C0210760 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_DWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // r15d
  int v10; // r15d
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+20h] [rbp-148h]
  int v14; // [rsp+44h] [rbp-124h] BYREF
  int v15; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-118h] BYREF
  _DWORD v17[2]; // [rsp+70h] [rbp-F8h] BYREF
  int *v18; // [rsp+78h] [rbp-F0h]
  __int64 v19; // [rsp+80h] [rbp-E8h]
  __int64 v20; // [rsp+88h] [rbp-E0h]
  __int64 v21; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v22; // [rsp+98h] [rbp-D0h]
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v24; // [rsp+B0h] [rbp-B8h]
  __int64 v25; // [rsp+B8h] [rbp-B0h]
  _DWORD *v26; // [rsp+C0h] [rbp-A8h]
  _QWORD v27[4]; // [rsp+C8h] [rbp-A0h] BYREF
  _OWORD v28[4]; // [rsp+E8h] [rbp-80h] BYREF

  v26 = a1;
  v24 = a2;
  memset(v16, 0, sizeof(v16));
  memset(v27, 0, sizeof(v27));
  v17[1] = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  memset(v28, 0, 0x3CuLL);
  v25 = *(_QWORD *)(a2 + 136);
  v6 = v25;
  v7 = *(_QWORD *)(a2 + 144);
  v17[0] = RtlLengthSid(a3);
  v18 = (int *)a3;
  v19 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
  NtfsAcquireExclusiveScbEx((__int64)a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)v17, (__int64)v16, (__int64)&v21, 0LL);
  if ( Record >= 0 )
  {
    v14 = *(_DWORD *)v16[3];
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v17[0] = 4;
    v18 = &v14;
    Record = NtOfsFindRecord(a1, v6, (__int64)v17, (__int64)v16, (__int64)&v21, 0LL);
    if ( Record >= 0 )
    {
      v28[0] = *(_OWORD *)v16[3];
      v28[1] = *(_OWORD *)(v16[3] + 16LL);
      v28[2] = *(_OWORD *)(v16[3] + 32LL);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4456), (char *)v16 + 4) || *((_QWORD *)&v28[0] + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 2756240LL);
      }
      else
      {
        v15 = 1;
        v17[0] = 4;
        v18 = &v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)v17, (__int64)v16, (__int64)&v21, 0LL);
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756263LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756263LL);
        }
        v28[0] = *(_OWORD *)v16[3];
        v28[1] = *(_OWORD *)(v16[3] + 16LL);
        v28[2] = *(_OWORD *)(v16[3] + 32LL);
        DWORD1(v28[0]) = BYTE4(v28[0]) & 3 | 4;
        v27[1] = &v14;
        LODWORD(v27[0]) = 4;
        v27[3] = v28;
        LODWORD(v27[2]) = 48;
        NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4448);
        v9 = *(_DWORD *)(a2 + 4440);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4440) = v10;
          memmove(v28, (const void *)v16[3], LODWORD(v16[2]));
          DWORD1(v28[0]) = v10;
          v16[1] = &v15;
          v16[3] = v28;
          NtOfsUpdateRecord((int)a1, v6, v13, 0LL, 0LL);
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
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  return (unsigned int)Record;
}
