/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C01E06E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010C3C4 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsSetBitmapBits @ 0x1C01EDAD8 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  SIZE_T v5; // rdi
  unsigned __int64 *v6; // r14
  SIZE_T v7; // r15
  unsigned __int64 *v8; // rbx
  __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  signed int v18; // ebx
  __int64 *v19; // r12
  ULONG v20; // r15d
  __int64 v21; // rbx
  ULONG v22; // ebx
  unsigned __int64 *v23; // r15
  unsigned __int64 v24; // rdi
  __int64 v25; // r9
  unsigned int v26; // [rsp+44h] [rbp-94h]
  int v27; // [rsp+48h] [rbp-90h]
  ULONG v28; // [rsp+4Ch] [rbp-8Ch]
  PVOID Bcb; // [rsp+50h] [rbp-88h] BYREF
  int v30[2]; // [rsp+58h] [rbp-80h] BYREF
  int v31[2]; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-70h]
  unsigned __int64 *v33; // [rsp+70h] [rbp-68h]
  __int64 v34; // [rsp+78h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-58h] BYREF
  __int64 v36; // [rsp+90h] [rbp-48h] BYREF
  __int64 v37[8]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v38; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v39; // [rsp+F0h] [rbp+18h]
  ULONG v40; // [rsp+F8h] [rbp+20h]

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v38) = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v30, v37, (__int64)&v34, (__int64)&v36, 0);
  v5 = *(unsigned int *)(v4 + 16);
  v6 = *(unsigned __int64 **)(v4 + 32);
  v7 = *(unsigned int *)(v4 + 8);
  v8 = (unsigned __int64 *)NtfsMapUserBuffer(a2, 16);
  v33 = v8;
  if ( !v36 || (*(_WORD *)(v36 + 104) & 0x200) == 0 )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197007LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1197008LL;
    goto LABEL_60;
  }
  if ( (unsigned int)v7 < 0x18 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1197012LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v9, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1197013LL;
    goto LABEL_60;
  }
  if ( (unsigned int)v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v8, v7, 1u);
    }
    v13 = *v6;
    v32 = *v6;
    v14 = *(_QWORD *)v30;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v30, 1);
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      v16 = *(_QWORD *)(v14 + 72);
      v34 = v16;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v16 + 168), v16, 0);
      ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
      v17 = *(_DWORD *)(v16 + 496);
      if ( (v17 & 0x10000) != 0 )
        v18 = -1073741202;
      else
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v27 = v18;
      if ( v18 >= 0 )
      {
        if ( v13 < 0 || (v19 = (__int64 *)(v14 + 288), v13 >= *(_QWORD *)(v14 + 288)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197090LL);
          v27 = -1073741811;
        }
        else
        {
          v20 = v7 - 16;
          v28 = v20;
          v40 = v20;
          v21 = v13;
          *(_QWORD *)v31 = v13;
          v26 = 0;
          while ( v21 < *v19 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsMapOrPinPageInBitmap(a1, v14, v21, (signed __int64 *)v31, &BitMapHeader, (__int64)&Bcb, 0);
            if ( !v26 )
              v39 = (unsigned int)(v13 - v31[0]) >> 3;
            v22 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v39;
            if ( v22 > v20 )
            {
              v22 = v20;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1197143LL);
              v27 = -2147483643;
              if ( !v28 )
              {
                v14 = *(_QWORD *)v30;
                v13 = v32;
                break;
              }
            }
            LOBYTE(v38) = 1;
            v23 = v33;
            memmove((char *)v33 + ((unsigned __int64)v26 >> 3) + 16, (char *)BitMapHeader.Buffer + v39, v22);
            LOBYTE(v38) = 0;
            if ( v27 == -2147483643 )
            {
              v26 += 8 * v22;
              v14 = *(_QWORD *)v30;
              v13 = v32;
              goto LABEL_44;
            }
            v26 += BitMapHeader.SizeOfBitMap - 8 * v39;
            v20 = v28 - v22;
            v28 -= v22;
            v39 = 0;
            v21 = BitMapHeader.SizeOfBitMap + *(_QWORD *)v31;
            *(_QWORD *)v31 = v21;
            v14 = *(_QWORD *)v30;
            v13 = v32;
          }
          v23 = v33;
LABEL_44:
          LOBYTE(v38) = 1;
          v24 = v13 & 0xFFFFFFFFFFFFFFF8uLL;
          v32 = v24;
          *v23 = v24;
          v23[1] = *v19 - v24;
          LOBYTE(v38) = 0;
          *(_QWORD *)(a2 + 56) = ((v26 + 7) >> 3) + 16;
          if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, v24, (__int64)&v38);
            NtfsSetBitmapBits(a1, v24, (__int64)&v38);
            NtfsSetBitmapBits(a1, v24, (__int64)&v38);
          }
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 1197083LL);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 168), 0);
      if ( NtfsStatusDebugFlags && v27 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v27, 1197266LL);
      v10 = v27;
      LOBYTE(v25) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, v25, v27 >= 0);
      return v10;
    }
    ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
    v10 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1197058LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v15, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1197059LL;
LABEL_60:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1197017LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1197018LL);
  return 3221225485LL;
}
