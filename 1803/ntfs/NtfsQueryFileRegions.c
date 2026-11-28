/*
 * XREFs of NtfsQueryFileRegions @ 0x1C012FED4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     RtlLongLongAdd @ 0x1C0026458 (RtlLongLongAdd.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C01C82C4 (NtfsQueryFileRegionsAlignment.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r13
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  __int64 *v7; // rbx
  unsigned int v8; // eax
  __m128i si128; // xmm6
  __int64 v10; // xmm7_8
  char v11; // r15
  signed __int64 v12; // xmm0_8
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  signed __int64 v18; // rax
  int v19; // ecx
  signed __int64 v20; // rsi
  __int64 v21; // rdx
  char v23; // [rsp+40h] [rbp-D8h]
  unsigned int FileRegionsAlignment; // [rsp+44h] [rbp-D4h]
  __int64 v25; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-C8h]
  __int64 v27; // [rsp+58h] [rbp-C0h] BYREF
  unsigned __int64 v28[4]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+80h] [rbp-98h]
  __int64 v30; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp-88h] BYREF
  __m128i v32; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-68h]
  unsigned int v35; // [rsp+130h] [rbp+18h] BYREF
  __int64 *v36; // [rsp+138h] [rbp+20h] BYREF

  v2 = a2;
  v35 = 0;
  v23 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v26 = v4;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v31, &v25, (__int64)&v27, (__int64)&v30, 0) == 2 )
  {
    v6 = *(_QWORD *)(v2 + 24);
    v28[1] = v6;
    v7 = (__int64 *)(v6 + 16);
    v36 = (__int64 *)(v6 + 16);
    v8 = *(_DWORD *)(v4 + 16);
    if ( v8 )
    {
      if ( v8 < 0x18 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1225065LL);
        FileRegionsAlignment = -1073741789;
        v7 = v36;
        goto LABEL_53;
      }
      si128 = *(__m128i *)v6;
      v10 = *(_QWORD *)(v6 + 16);
      v29 = v10;
      v11 = v10;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v11 = 1;
      LODWORD(v29) = 1;
      v10 = v29;
    }
    v12 = _mm_srli_si128(si128, 8).m128i_u64[0];
    if ( v12 <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1225079LL;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
      }
    }
    else
    {
      FileRegionsAlignment = RtlLongLongAdd(si128.m128i_u64[0], v12, v28);
      if ( (FileRegionsAlignment & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 1225093LL);
        goto LABEL_30;
      }
      if ( ((v11 & 1) != 0 || (v11 & 0x18) != 0) && ((v11 & 1) == 0 || (v11 & 0x18) == 0) )
      {
        if ( *(_DWORD *)(v4 + 8) < 0x28u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1225118LL);
          FileRegionsAlignment = -1073741789;
        }
        else
        {
          v13 = v27;
          NtfsAcquireSharedFcb(a1, v25, v27, 0);
          v23 = 1;
          if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v13, 0LL, v5);
          v14 = *(_QWORD *)(v13 + 40);
          v28[0] = *(_QWORD *)(v13 + 32);
          v15 = v28[0];
          v35 = 16;
          *(_QWORD *)v6 = 0LL;
          *(_QWORD *)(v6 + 8) = 0LL;
          if ( si128.m128i_i64[0] > v15 || si128.m128i_i64[0] == v15 && v15 > 0 )
            goto LABEL_20;
          if ( si128.m128i_i64[0] >= v14 )
          {
            *v7 = si128.m128i_i64[0];
            v16 = v15 - si128.m128i_i64[0];
            if ( v12 < v16 )
              v16 = v12;
            *(_QWORD *)(v6 + 24) = v16;
            *(_DWORD *)(v6 + 32) = 0;
            *(_DWORD *)(v6 + 36) = 0;
            v35 = 40;
LABEL_19:
            v7 += 3;
            v36 = v7;
            ++*(_DWORD *)(v6 + 4);
LABEL_20:
            v2 = a2;
LABEL_53:
            if ( v23 )
              NtfsReleaseFcbEx(a1, v25, 0);
            if ( (FileRegionsAlignment & 0xC0000000) != 0xC0000000 )
            {
              *(_DWORD *)(v6 + 8) = (__int64)((__int64)v7 - v6 - 16) / 24;
              *(_QWORD *)(v2 + 56) = v35;
            }
            if ( NtfsStatusDebugFlags && FileRegionsAlignment )
              NtfsStatusTraceAndDebugInternal(a1, FileRegionsAlignment, 1225289LL);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(
              a1,
              v2,
              FileRegionsAlignment,
              v5,
              (FileRegionsAlignment & 0x80000000) == 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( FileRegionsAlignment )
                NtfsStatusTraceAndDebugInternal(0LL, FileRegionsAlignment, 1225290LL);
            }
            return FileRegionsAlignment;
          }
          if ( (v11 & 0x18) != 0 )
          {
            v32 = si128;
            v33 = v10;
            FileRegionsAlignment = NtfsQueryFileRegionsAlignment(
                                     a1,
                                     v13,
                                     (unsigned int)&v32,
                                     v6,
                                     (__int64)&v36,
                                     *(_DWORD *)(v26 + 8),
                                     v14,
                                     (__int64)&v35);
          }
          else
          {
            *v7 = si128.m128i_i64[0];
            v18 = v12;
            if ( v14 - si128.m128i_i64[0] < v12 )
              v18 = v14 - si128.m128i_i64[0];
            *(_QWORD *)(v6 + 24) = v18;
            *(_DWORD *)(v6 + 32) = 1;
            *(_DWORD *)(v6 + 36) = 0;
            v35 = 40;
            v7 = (__int64 *)(v6 + 40);
            v36 = (__int64 *)(v6 + 40);
            v19 = *(_DWORD *)(v6 + 4) + 1;
            *(_DWORD *)(v6 + 4) = v19;
            if ( v14 >= v15 || *(_QWORD *)(v6 + 24) >= v12 )
              goto LABEL_20;
            if ( *(_DWORD *)(v26 + 8) >= 0x40u )
            {
              *v7 = v14;
              v20 = v12 - *(_QWORD *)(v6 + 24);
              v21 = v15 - v14;
              if ( v20 >= v21 )
                v20 = v21;
              *(_QWORD *)(v6 + 48) = v20;
              *(_DWORD *)(v6 + 56) = 0;
              *(_DWORD *)(v6 + 60) = 0;
              v35 = 64;
              goto LABEL_19;
            }
            *(_DWORD *)(v6 + 4) = v19 + 1;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1225251LL);
            FileRegionsAlignment = -2147483643;
          }
        }
LABEL_30:
        v7 = v36;
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1225107LL;
        goto LABEL_27;
      }
    }
    FileRegionsAlignment = -1073741811;
    goto LABEL_30;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225039LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1225040LL);
  return 3221225485LL;
}
