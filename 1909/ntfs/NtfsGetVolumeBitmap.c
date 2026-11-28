/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C01F31CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetBitmapBits @ 0x1C02003F0 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rdi
  unsigned __int64 *v6; // r14
  SIZE_T v7; // r15
  unsigned __int64 *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  signed int v16; // ebx
  __int64 *v17; // r12
  ULONG v18; // r15d
  __int64 v19; // rbx
  ULONG v20; // ebx
  unsigned __int64 *v21; // r15
  unsigned __int64 v22; // rdi
  unsigned int v23; // [rsp+44h] [rbp-94h]
  int v24; // [rsp+48h] [rbp-90h]
  ULONG v25; // [rsp+4Ch] [rbp-8Ch]
  PVOID Bcb; // [rsp+50h] [rbp-88h] BYREF
  int v27[2]; // [rsp+58h] [rbp-80h] BYREF
  int v28[2]; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-70h]
  unsigned __int64 *v30; // [rsp+70h] [rbp-68h]
  __int64 v31; // [rsp+78h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-58h] BYREF
  __int64 v33; // [rsp+90h] [rbp-48h] BYREF
  __int64 v34[8]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v36; // [rsp+F0h] [rbp+18h]
  ULONG v37; // [rsp+F8h] [rbp+20h]

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v35) = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v27, v34, (__int64)&v31, (__int64)&v33, 0);
  v5 = *(unsigned int *)(v4 + 16);
  v6 = *(unsigned __int64 **)(v4 + 32);
  v7 = *(unsigned int *)(v4 + 8);
  v8 = (unsigned __int64 *)NtfsMapUserBuffer(a2, 16);
  v30 = v8;
  if ( !v33 || (*(_WORD *)(v33 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1187378LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1187379LL;
    goto LABEL_60;
  }
  if ( (unsigned int)v7 < 0x18 )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1187383LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1187384LL;
    goto LABEL_60;
  }
  if ( (unsigned int)v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v8, v7, 1u);
    }
    v12 = *v6;
    v29 = *v6;
    v13 = *(_QWORD *)v27;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v27, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v14 = *(_QWORD *)(v13 + 72);
      v31 = v14;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v14 + 168), v14, 0);
      ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
      v15 = *(_DWORD *)(v14 + 496);
      if ( (v15 & 0x10000) != 0 )
        v16 = -1073741202;
      else
        v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v24 = v16;
      if ( v16 >= 0 )
      {
        if ( v12 < 0 || (v17 = (__int64 *)(v13 + 296), v12 >= *(_QWORD *)(v13 + 296)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187461LL);
          v24 = -1073741811;
        }
        else
        {
          v18 = v7 - 16;
          v25 = v18;
          v37 = v18;
          v19 = v12;
          *(_QWORD *)v28 = v12;
          v23 = 0;
          while ( v19 < *v17 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsMapOrPinPageInBitmap(a1, v13, v19, (signed __int64 *)v28, &BitMapHeader, (__int64)&Bcb, 0);
            if ( !v23 )
              v36 = (unsigned int)(v12 - v28[0]) >> 3;
            v20 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v36;
            if ( v20 > v18 )
            {
              v20 = v18;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1187514LL);
              v24 = -2147483643;
              if ( !v25 )
              {
                v13 = *(_QWORD *)v27;
                v12 = v29;
                break;
              }
            }
            LOBYTE(v35) = 1;
            v21 = v30;
            memmove((char *)v30 + ((unsigned __int64)v23 >> 3) + 16, (char *)BitMapHeader.Buffer + v36, v20);
            LOBYTE(v35) = 0;
            if ( v24 == -2147483643 )
            {
              v23 += 8 * v20;
              v13 = *(_QWORD *)v27;
              v12 = v29;
              goto LABEL_44;
            }
            v23 += BitMapHeader.SizeOfBitMap - 8 * v36;
            v18 = v25 - v20;
            v25 -= v20;
            v36 = 0;
            v19 = BitMapHeader.SizeOfBitMap + *(_QWORD *)v28;
            *(_QWORD *)v28 = v19;
            v13 = *(_QWORD *)v27;
            v12 = v29;
          }
          v21 = v30;
LABEL_44:
          LOBYTE(v35) = 1;
          v22 = v12 & 0xFFFFFFFFFFFFFFF8uLL;
          v29 = v22;
          *v21 = v22;
          v21[1] = *v17 - v22;
          LOBYTE(v35) = 0;
          *(_QWORD *)(a2 + 56) = ((v23 + 7) >> 3) + 16;
          if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), v22, (__int64)&v35);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), v22, (__int64)&v35);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v13 + 104) + 168LL), v22, (__int64)&v35);
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 1187454LL);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v31 + 168), 0);
      if ( NtfsStatusDebugFlags && v24 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v24, 1187637LL);
      v9 = v24;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v24, a2 != 0, v24 >= 0);
      return v9;
    }
    ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
    v9 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1187429LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1187430LL;
LABEL_60:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1187388LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1187389LL);
  return 3221225485LL;
}
