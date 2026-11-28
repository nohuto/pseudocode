/*
 * XREFs of NtfsPrepareForDelete @ 0x1C0238A04
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C0237CB0 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtOfsFindRecord @ 0x1C012B340 (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C02382E8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02817FC (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsPrepareForDelete(_QWORD *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r15
  int Record; // ebx
  int v9; // r15d
  int v10; // r15d
  int v12; // [rsp+20h] [rbp-148h]
  int v13; // [rsp+20h] [rbp-148h]
  int v14; // [rsp+40h] [rbp-128h] BYREF
  int v15; // [rsp+44h] [rbp-124h] BYREF
  int v16; // [rsp+48h] [rbp-120h]
  __int128 Buffer; // [rsp+50h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-108h]
  _DWORD v19[2]; // [rsp+70h] [rbp-F8h] BYREF
  int *v20; // [rsp+78h] [rbp-F0h]
  __int64 v21; // [rsp+80h] [rbp-E8h]
  __int64 v22; // [rsp+88h] [rbp-E0h]
  __int64 v23; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+98h] [rbp-D0h]
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v26; // [rsp+B0h] [rbp-B8h]
  __int64 v27; // [rsp+B8h] [rbp-B0h]
  _QWORD *v28; // [rsp+C0h] [rbp-A8h]
  __int128 v29; // [rsp+C8h] [rbp-A0h]
  __int128 v30; // [rsp+D8h] [rbp-90h]
  __int128 v31; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v32; // [rsp+F8h] [rbp-70h]
  __int128 v33; // [rsp+108h] [rbp-60h]
  __int64 v34; // [rsp+118h] [rbp-50h]
  int v35; // [rsp+120h] [rbp-48h]

  v28 = a1;
  v26 = a2;
  v14 = 0;
  v15 = 0;
  Buffer = 0LL;
  *(_OWORD *)Src = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v19[1] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v27 = *(_QWORD *)(a2 + 136);
  v6 = v27;
  v7 = *(_QWORD *)(a2 + 144);
  v19[0] = RtlLengthSid(a3);
  v20 = (int *)a3;
  v21 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, v27, 0);
  NtfsAcquireExclusiveScbEx((__int64)a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)v19, (__int64)&Buffer, (__int64)&v23, 0LL);
  v16 = Record;
  if ( Record >= 0 )
  {
    v14 = *(_DWORD *)Src[1];
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v19[0] = 4;
    v20 = &v14;
    Record = NtOfsFindRecord(a1, v6, (__int64)v19, (__int64)&Buffer, (__int64)&v23, 0LL);
    v16 = Record;
    if ( Record >= 0 )
    {
      v31 = *(_OWORD *)Src[1];
      v32 = *((_OWORD *)Src[1] + 1);
      v33 = *((_OWORD *)Src[1] + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), (char *)&Buffer + 4) || *((_QWORD *)&v31 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 2756244LL);
        v16 = -1073741535;
      }
      else
      {
        v15 = 1;
        v19[0] = 4;
        v20 = &v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)v19, (__int64)&Buffer, (__int64)&v23, 0LL);
        v16 = Record;
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756267LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756267LL);
        }
        v31 = *(_OWORD *)Src[1];
        v32 = *((_OWORD *)Src[1] + 1);
        v33 = *((_OWORD *)Src[1] + 2);
        DWORD1(v31) = BYTE4(v31) & 3 | 4;
        *((_QWORD *)&v29 + 1) = &v14;
        LODWORD(v29) = 4;
        *((_QWORD *)&v30 + 1) = &v31;
        LODWORD(v30) = 48;
        NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4520);
        v9 = *(_DWORD *)(a2 + 4512);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4512) = v10;
          memmove(&v31, Src[1], LODWORD(Src[0]));
          DWORD1(v31) = v10;
          *((_QWORD *)&Buffer + 1) = &v15;
          Src[1] = &v31;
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
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  return (unsigned int)Record;
}
