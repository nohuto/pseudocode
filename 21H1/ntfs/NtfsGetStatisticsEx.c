/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C0219B5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  _WORD *v7; // rsi
  size_t v8; // r15
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 i; // r8
  __int64 v15; // rcx
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v18[7]; // [rsp+60h] [rbp-38h] BYREF
  int v19; // [rsp+A8h] [rbp+10h]
  __int64 v20; // [rsp+B0h] [rbp+18h] BYREF
  _WORD *v21; // [rsp+B8h] [rbp+20h]

  v20 = 0LL;
  v17[0] = 0LL;
  v16 = 0LL;
  v6 = a2[23];
  v7 = (_WORD *)a2[3];
  v17[1] = v7;
  v8 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v8 >= 0x68 )
  {
    if ( (unsigned int)v8 >= 0x280 )
    {
      v8 = 640LL;
      PoolWithTag = v7;
      v21 = v7;
      v19 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x280uLL, 0x6646744Eu);
      v21 = PoolWithTag;
      v19 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)&v20,
                         v18,
                         (__int64)v17,
                         (__int64)&v16,
                         1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1186803LL);
      v19 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x280uLL);
      v12 = v20;
      v13 = *(_QWORD *)(v20 + 808);
      *PoolWithTag = *(_WORD *)v13;
      PoolWithTag[1] = *(_WORD *)(v13 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v13 + 4);
      for ( i = 0LL; (unsigned int)i < NtfsNumberProcessors; i = (unsigned int)(i + 1) )
      {
        v15 = *(_QWORD *)(v12 + 808);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(640 * i + v15 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(640 * i + v15 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(640 * i + v15 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(640 * i + v15 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(640 * i + v15 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(640 * i + v15 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(640 * i + v15 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(640 * i + v15 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(640 * i + v15 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(640 * i + v15 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(640 * i + v15 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(640 * i + v15 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(640 * i + v15 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(640 * i + v15 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(640 * i + v15 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(640 * i + v15 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(640 * i + v15 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(640 * i + v15 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(640 * i + v15 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(640 * i + v15 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(640 * i + v15 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(640 * i + v15 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(640 * i + v15 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(640 * i + v15 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(640 * i + v15 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(640 * i + v15 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(640 * i + v15 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(640 * i + v15 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(640 * i + v15 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(640 * i + v15 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(640 * i + v15 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(640 * i + v15 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(640 * i + v15 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(640 * i + v15 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(640 * i + v15 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(640 * i + v15 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(640 * i + v15 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(640 * i + v15 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(640 * i + v15 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(640 * i + v15 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(640 * i + v15 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(640 * i + v15 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(640 * i + v15 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(640 * i + v15 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(640 * i + v15 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(640 * i + v15 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(640 * i + v15 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(640 * i + v15 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(640 * i + v15 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(640 * i + v15 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(640 * i + v15 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(640 * i + v15 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(640 * i + v15 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(640 * i + v15 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(640 * i + v15 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(640 * i + v15 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(640 * i + v15 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(640 * i + v15 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(640 * i + v15 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(640 * i + v15 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(640 * i + v15 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(640 * i + v15 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(640 * i + v15 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(640 * i + v15 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(640 * i + v15 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(640 * i + v15 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(640 * i + v15 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(640 * i + v15 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(640 * i + v15 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(640 * i + v15 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(640 * i + v15 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(640 * i + v15 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(640 * i + v15 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(640 * i + v15 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(640 * i + v15 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(640 * i + v15 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(640 * i + v15 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(640 * i + v15 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(640 * i + v15 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(640 * i + v15 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(640 * i + v15 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(640 * i + v15 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(640 * i + v15 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(640 * i + v15 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(640 * i + v15 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(640 * i + v15 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(640 * i + v15 + 568);
        *((_QWORD *)PoolWithTag + 72) += *(_QWORD *)(640 * i + v15 + 576);
        *((_QWORD *)PoolWithTag + 73) += *(_QWORD *)(640 * i + v15 + 584);
        *((_QWORD *)PoolWithTag + 74) += *(_QWORD *)(640 * i + v15 + 592);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      a2[7] = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v9 = v19;
    if ( NtfsStatusDebugFlags && v19 && v19 != -2147483643 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1186967LL);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v19, v12, v19 >= 0);
  }
  else
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1186767LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1186768LL);
  }
  return v9;
}
