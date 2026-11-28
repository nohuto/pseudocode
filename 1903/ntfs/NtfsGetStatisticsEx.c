/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C01F3284
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  _WORD *v5; // r14
  size_t v6; // rsi
  unsigned int v7; // ebx
  _WORD *PoolWithTag; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 i; // r8
  __int64 v13; // rcx
  _BYTE v14[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v16[9]; // [rsp+60h] [rbp-48h] BYREF
  int v17; // [rsp+B8h] [rbp+10h]
  __int64 v18; // [rsp+C8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = (_WORD *)*((_QWORD *)a2 + 3);
  v6 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v6 >= 0x68 )
  {
    if ( (unsigned int)v6 >= 0x280 )
    {
      v6 = 640LL;
      PoolWithTag = (_WORD *)*((_QWORD *)a2 + 3);
      v17 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x280uLL, 0x6646744Eu);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1186731LL);
      v17 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v18, v16, (__int64)v15, (__int64)v14, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1186751LL);
      v17 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x280uLL);
      v10 = v18;
      v11 = *(_QWORD *)(v18 + 800);
      *PoolWithTag = *(_WORD *)v11;
      PoolWithTag[1] = *(_WORD *)(v11 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v11 + 4);
      for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
      {
        v13 = *(_QWORD *)(v10 + 800);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(640 * i + v13 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(640 * i + v13 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(640 * i + v13 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(640 * i + v13 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(640 * i + v13 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(640 * i + v13 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(640 * i + v13 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(640 * i + v13 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(640 * i + v13 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(640 * i + v13 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(640 * i + v13 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(640 * i + v13 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(640 * i + v13 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(640 * i + v13 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(640 * i + v13 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(640 * i + v13 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(640 * i + v13 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(640 * i + v13 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(640 * i + v13 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(640 * i + v13 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(640 * i + v13 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(640 * i + v13 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(640 * i + v13 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(640 * i + v13 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(640 * i + v13 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(640 * i + v13 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(640 * i + v13 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(640 * i + v13 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(640 * i + v13 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(640 * i + v13 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(640 * i + v13 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(640 * i + v13 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(640 * i + v13 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(640 * i + v13 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(640 * i + v13 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(640 * i + v13 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(640 * i + v13 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(640 * i + v13 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(640 * i + v13 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(640 * i + v13 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(640 * i + v13 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(640 * i + v13 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(640 * i + v13 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(640 * i + v13 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(640 * i + v13 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(640 * i + v13 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(640 * i + v13 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(640 * i + v13 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(640 * i + v13 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(640 * i + v13 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(640 * i + v13 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(640 * i + v13 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(640 * i + v13 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(640 * i + v13 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(640 * i + v13 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(640 * i + v13 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(640 * i + v13 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(640 * i + v13 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(640 * i + v13 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(640 * i + v13 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(640 * i + v13 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(640 * i + v13 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(640 * i + v13 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(640 * i + v13 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(640 * i + v13 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(640 * i + v13 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(640 * i + v13 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(640 * i + v13 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(640 * i + v13 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(640 * i + v13 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(640 * i + v13 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(640 * i + v13 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(640 * i + v13 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(640 * i + v13 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(640 * i + v13 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(640 * i + v13 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(640 * i + v13 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(640 * i + v13 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(640 * i + v13 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(640 * i + v13 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(640 * i + v13 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(640 * i + v13 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(640 * i + v13 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(640 * i + v13 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(640 * i + v13 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(640 * i + v13 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(640 * i + v13 + 568);
        *((_QWORD *)PoolWithTag + 72) += *(_QWORD *)(640 * i + v13 + 576);
        *((_QWORD *)PoolWithTag + 73) += *(_QWORD *)(640 * i + v13 + 584);
        *((_QWORD *)PoolWithTag + 74) += *(_QWORD *)(640 * i + v13 + 592);
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      *((_QWORD *)a2 + 7) = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v17 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v17, 1186915LL);
    v7 = v17;
    NtfsExtendedCompleteRequestInternal(a1, a2, v17, a2 != 0LL, v17 >= 0);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1186715LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1186716LL);
  }
  return v7;
}
