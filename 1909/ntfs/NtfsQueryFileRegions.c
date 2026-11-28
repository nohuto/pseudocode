/*
 * XREFs of NtfsQueryFileRegions @ 0x1C014957C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     RtlLongLongAdd @ 0x1C0026998 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01F8F04 (NtfsQueryFileRegionsAlignment.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // r13
  unsigned __int64 v5; // rdi
  __int64 *v6; // rbx
  unsigned int v7; // eax
  __m128i si128; // xmm6
  __int64 v9; // xmm7_8
  char v10; // r15
  signed __int64 v11; // xmm0_8
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  signed __int64 v17; // rax
  int v18; // ecx
  signed __int64 v19; // rsi
  __int64 v20; // rdx
  char v22; // [rsp+40h] [rbp-D8h]
  unsigned int FileRegionsAlignment; // [rsp+44h] [rbp-D4h]
  __int64 v24; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-C8h]
  __int64 v26; // [rsp+68h] [rbp-B0h]
  __int64 v27; // [rsp+70h] [rbp-A8h] BYREF
  unsigned __int64 v28[2]; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-90h] BYREF
  __int64 v30; // [rsp+90h] [rbp-88h] BYREF
  __m128i v31; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-68h]
  unsigned int v34; // [rsp+130h] [rbp+18h] BYREF
  __int64 *v35; // [rsp+138h] [rbp+20h] BYREF

  v2 = a2;
  v26 = 0LL;
  v34 = 0;
  v22 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v25 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v30,
                       &v24,
                       (__int64)&v27,
                       (__int64)&v29,
                       0) == 2 )
  {
    v5 = *((_QWORD *)v2 + 3);
    v28[1] = v5;
    v6 = (__int64 *)(v5 + 16);
    v35 = (__int64 *)(v5 + 16);
    v7 = *(_DWORD *)(v4 + 16);
    if ( v7 )
    {
      if ( v7 < 0x18 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1215613LL);
        FileRegionsAlignment = -1073741789;
        v6 = v35;
        goto LABEL_53;
      }
      si128 = *(__m128i *)v5;
      v9 = *(_QWORD *)(v5 + 16);
      v26 = v9;
      v10 = v9;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v10 = 1;
      LODWORD(v26) = 1;
      v9 = v26;
    }
    v11 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v11 <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1215627LL;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
      }
    }
    else
    {
      FileRegionsAlignment = RtlLongLongAdd(si128.m128i_u64[0], v11, v28);
      if ( (FileRegionsAlignment & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 1215641LL);
        goto LABEL_30;
      }
      if ( ((v10 & 1) != 0 || (v10 & 0x18) != 0) && ((v10 & 1) == 0 || (v10 & 0x18) == 0) )
      {
        if ( *(_DWORD *)(v4 + 8) < 0x28u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1215666LL);
          FileRegionsAlignment = -1073741789;
        }
        else
        {
          v12 = v27;
          NtfsAcquireSharedFcb(a1, v24, v27, 0);
          v22 = 1;
          if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v12, 0LL);
          v13 = *(_QWORD *)(v12 + 40);
          v28[0] = *(_QWORD *)(v12 + 32);
          v14 = v28[0];
          v34 = 16;
          *(_QWORD *)v5 = 0LL;
          *(_QWORD *)(v5 + 8) = 0LL;
          if ( si128.m128i_i64[0] > v14 || si128.m128i_i64[0] == v14 && v14 > 0 )
            goto LABEL_20;
          if ( si128.m128i_i64[0] >= v13 )
          {
            *v6 = si128.m128i_i64[0];
            v15 = v14 - si128.m128i_i64[0];
            if ( v11 < v15 )
              v15 = v11;
            *(_QWORD *)(v5 + 24) = v15;
            *(_DWORD *)(v5 + 32) = 0;
            *(_DWORD *)(v5 + 36) = 0;
            v34 = 40;
LABEL_19:
            v6 += 3;
            v35 = v6;
            ++*(_DWORD *)(v5 + 4);
LABEL_20:
            v2 = a2;
LABEL_53:
            if ( v22 )
              NtfsReleaseFcbEx(a1, v24, 0);
            if ( (FileRegionsAlignment & 0xC0000000) != 0xC0000000 )
            {
              *(_DWORD *)(v5 + 8) = (__int64)((__int64)v6 - v5 - 16) / 24;
              *((_QWORD *)v2 + 7) = v34;
            }
            if ( NtfsStatusDebugFlags && FileRegionsAlignment )
              NtfsStatusTraceAndDebugInternal(a1, FileRegionsAlignment, 1215837LL);
            NtfsExtendedCompleteRequestInternal(
              a1,
              v2,
              FileRegionsAlignment,
              1u,
              (FileRegionsAlignment & 0x80000000) == 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( FileRegionsAlignment )
                NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 1215838LL);
            }
            return FileRegionsAlignment;
          }
          if ( (v10 & 0x18) != 0 )
          {
            v31 = si128;
            v32 = v9;
            FileRegionsAlignment = NtfsQueryFileRegionsAlignment(
                                     a1,
                                     v12,
                                     (unsigned int)&v31,
                                     v5,
                                     (__int64)&v35,
                                     *(_DWORD *)(v25 + 8),
                                     v13,
                                     (__int64)&v34);
          }
          else
          {
            *v6 = si128.m128i_i64[0];
            v17 = v11;
            if ( v13 - si128.m128i_i64[0] < v11 )
              v17 = v13 - si128.m128i_i64[0];
            *(_QWORD *)(v5 + 24) = v17;
            *(_DWORD *)(v5 + 32) = 1;
            *(_DWORD *)(v5 + 36) = 0;
            v34 = 40;
            v6 = (__int64 *)(v5 + 40);
            v35 = (__int64 *)(v5 + 40);
            v18 = *(_DWORD *)(v5 + 4) + 1;
            *(_DWORD *)(v5 + 4) = v18;
            if ( v13 >= v14 || *(_QWORD *)(v5 + 24) >= v11 )
              goto LABEL_20;
            if ( *(_DWORD *)(v25 + 8) >= 0x40u )
            {
              *v6 = v13;
              v19 = v11 - *(_QWORD *)(v5 + 24);
              v20 = v14 - v13;
              if ( v19 >= v20 )
                v19 = v20;
              *(_QWORD *)(v5 + 48) = v19;
              *(_DWORD *)(v5 + 56) = 0;
              *(_DWORD *)(v5 + 60) = 0;
              v34 = 64;
              goto LABEL_19;
            }
            *(_DWORD *)(v5 + 4) = v18 + 1;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1215799LL);
            FileRegionsAlignment = -2147483643;
          }
        }
LABEL_30:
        v6 = v35;
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1215655LL;
        goto LABEL_27;
      }
    }
    FileRegionsAlignment = -1073741811;
    goto LABEL_30;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1215587LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1215588LL);
  return 3221225485LL;
}
