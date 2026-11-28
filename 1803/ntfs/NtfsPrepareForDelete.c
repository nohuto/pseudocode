/*
 * XREFs of NtfsPrepareForDelete @ 0x1C01DD65C
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1C01DCA10 (NtfsFsQuotaSetInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DCFB0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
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
  _BYTE v16[4]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE Buffer[4]; // [rsp+54h] [rbp-114h] BYREF
  int *v18; // [rsp+58h] [rbp-110h]
  size_t Size; // [rsp+60h] [rbp-108h]
  void *Src; // [rsp+68h] [rbp-100h]
  ULONG v21; // [rsp+70h] [rbp-F8h] BYREF
  int *v22; // [rsp+78h] [rbp-F0h]
  __int64 v23; // [rsp+80h] [rbp-E8h]
  __int64 v24[3]; // [rsp+90h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-C0h]
  __int64 v26; // [rsp+B0h] [rbp-B8h]
  __int64 v27; // [rsp+B8h] [rbp-B0h]
  _DWORD *v28; // [rsp+C0h] [rbp-A8h]
  int v29; // [rsp+C8h] [rbp-A0h]
  int *v30; // [rsp+D0h] [rbp-98h]
  int v31; // [rsp+D8h] [rbp-90h]
  __int128 *v32; // [rsp+E0h] [rbp-88h]
  __int128 v33; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-70h]
  __int128 v35; // [rsp+108h] [rbp-60h]

  v28 = a1;
  v26 = a2;
  v27 = *(_QWORD *)(a2 + 136);
  v6 = v27;
  v7 = *(_QWORD *)(a2 + 144);
  v21 = RtlLengthSid(a3);
  v22 = (int *)a3;
  v23 = 0LL;
  NtfsAcquireExclusiveScbEx((__int64)a1, v27, 0);
  NtfsAcquireExclusiveScbEx((__int64)a1, v7, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, v7, (__int64)&v21, (__int64)v16, (__int64)v24, 0LL);
  if ( Record >= 0 )
  {
    v14 = *(_DWORD *)Src;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v21 = 4;
    v22 = &v14;
    Record = NtOfsFindRecord(a1, v6, (__int64)&v21, (__int64)v16, (__int64)v24, 0LL);
    if ( Record >= 0 )
    {
      v33 = *(_OWORD *)Src;
      v34 = *((_OWORD *)Src + 1);
      v35 = *((_OWORD *)Src + 2);
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4448), Buffer) || *((_QWORD *)&v33 + 1) )
      {
        Record = -1073741535;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225761LL, 2756240LL);
      }
      else
      {
        v15 = 1;
        v21 = 4;
        v22 = &v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Record = NtOfsFindRecord(a1, v6, (__int64)&v21, (__int64)v16, (__int64)v24, 0LL);
        if ( Record < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2756263LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v6 + 168), 2756263LL);
        }
        v33 = *(_OWORD *)Src;
        v34 = *((_OWORD *)Src + 1);
        v35 = *((_OWORD *)Src + 2);
        DWORD1(v33) = BYTE4(v33) & 3 | 4;
        v30 = &v14;
        v29 = 4;
        v32 = &v33;
        v31 = 48;
        NtOfsUpdateRecord((int)a1, v6, v12, 0LL, 0LL);
        ++*(_DWORD *)(a2 + 4440);
        v9 = *(_DWORD *)(a2 + 4432);
        if ( (v9 & 0x800) == 0 )
        {
          v10 = v9 | 0x800;
          *(_DWORD *)(a2 + 4432) = v10;
          memmove(&v33, Src, (unsigned int)Size);
          DWORD1(v33) = v10;
          v18 = &v15;
          Src = &v33;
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
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 168), 0);
  return (unsigned int)Record;
}
