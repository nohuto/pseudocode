/*
 * XREFs of NtfsGetStatistics @ 0x1C0155490
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  char *v5; // r14
  size_t v6; // rsi
  unsigned int v7; // ecx
  size_t v8; // r12
  char *PoolWithTag; // rbx
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // ebx
  char v16[8]; // [rsp+50h] [rbp-58h] BYREF
  char v17[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18[9]; // [rsp+60h] [rbp-48h] BYREF
  int v19; // [rsp+B8h] [rbp+10h]
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = (char *)*((_QWORD *)a2 + 3);
  v6 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v6 < 0x38 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1186466LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1186467LL);
  }
  else
  {
    v7 = 320 * NtfsNumberProcessors;
    v8 = (unsigned int)(320 * NtfsNumberProcessors);
    if ( (unsigned int)v6 >= 320 * NtfsNumberProcessors )
    {
      v6 = v7;
      PoolWithTag = (char *)*((_QWORD *)a2 + 3);
      v19 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x6646744Eu);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1186482LL);
      v19 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, v18, (__int64)v17, (__int64)v16, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1186502LL);
      v19 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v8);
      v10 = 0LL;
      v11 = v20;
      while ( (unsigned int)v10 < NtfsNumberProcessors )
      {
        v12 = 320 * v10;
        v13 = *(_QWORD *)(v11 + 800);
        *(_WORD *)&PoolWithTag[v12] = *(_WORD *)(640 * v10 + v13);
        *(_WORD *)&PoolWithTag[v12 + 2] = *(_WORD *)(640 * v10 + v13 + 2);
        *(_DWORD *)&PoolWithTag[v12 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v12 + 8] = *(_DWORD *)(640 * v10 + v13 + 8);
        *(_DWORD *)&PoolWithTag[v12 + 12] = *(_DWORD *)(640 * v10 + v13 + 16);
        *(_DWORD *)&PoolWithTag[v12 + 16] = *(_DWORD *)(640 * v10 + v13 + 24);
        *(_DWORD *)&PoolWithTag[v12 + 20] = *(_DWORD *)(640 * v10 + v13 + 32);
        *(_DWORD *)&PoolWithTag[v12 + 24] = *(_DWORD *)(640 * v10 + v13 + 40);
        *(_DWORD *)&PoolWithTag[v12 + 28] = *(_DWORD *)(640 * v10 + v13 + 48);
        *(_DWORD *)&PoolWithTag[v12 + 32] = *(_DWORD *)(640 * v10 + v13 + 56);
        *(_DWORD *)&PoolWithTag[v12 + 36] = *(_DWORD *)(640 * v10 + v13 + 64);
        *(_DWORD *)&PoolWithTag[v12 + 40] = *(_DWORD *)(640 * v10 + v13 + 72);
        *(_DWORD *)&PoolWithTag[v12 + 44] = *(_DWORD *)(640 * v10 + v13 + 80);
        *(_DWORD *)&PoolWithTag[v12 + 48] = *(_DWORD *)(640 * v10 + v13 + 88);
        *(_DWORD *)&PoolWithTag[v12 + 52] = *(_DWORD *)(640 * v10 + v13 + 96);
        *(_DWORD *)&PoolWithTag[v12 + 56] = *(_DWORD *)(640 * v10 + v13 + 104);
        *(_DWORD *)&PoolWithTag[v12 + 60] = *(_DWORD *)(640 * v10 + v13 + 108);
        *(_DWORD *)&PoolWithTag[v12 + 64] = *(_DWORD *)(640 * v10 + v13 + 112);
        *(_DWORD *)&PoolWithTag[v12 + 68] = *(_DWORD *)(640 * v10 + v13 + 120);
        *(_DWORD *)&PoolWithTag[v12 + 72] = *(_DWORD *)(640 * v10 + v13 + 128);
        *(_DWORD *)&PoolWithTag[v12 + 76] = *(_DWORD *)(640 * v10 + v13 + 136);
        *(_WORD *)&PoolWithTag[v12 + 80] = *(_WORD *)(640 * v10 + v13 + 144);
        *(_WORD *)&PoolWithTag[v12 + 82] = *(_WORD *)(640 * v10 + v13 + 148);
        *(_WORD *)&PoolWithTag[v12 + 84] = *(_WORD *)(640 * v10 + v13 + 152);
        *(_WORD *)&PoolWithTag[v12 + 86] = *(_WORD *)(640 * v10 + v13 + 156);
        *(_WORD *)&PoolWithTag[v12 + 88] = *(_WORD *)(640 * v10 + v13 + 160);
        *(_WORD *)&PoolWithTag[v12 + 90] = *(_WORD *)(640 * v10 + v13 + 164);
        *(_WORD *)&PoolWithTag[v12 + 92] = *(_WORD *)(640 * v10 + v13 + 168);
        *(_DWORD *)&PoolWithTag[v12 + 96] = *(_DWORD *)(640 * v10 + v13 + 176);
        *(_DWORD *)&PoolWithTag[v12 + 100] = *(_DWORD *)(640 * v10 + v13 + 184);
        *(_WORD *)&PoolWithTag[v12 + 104] = *(_WORD *)(640 * v10 + v13 + 192);
        *(_WORD *)&PoolWithTag[v12 + 106] = *(_WORD *)(640 * v10 + v13 + 196);
        *(_WORD *)&PoolWithTag[v12 + 108] = *(_WORD *)(640 * v10 + v13 + 200);
        *(_WORD *)&PoolWithTag[v12 + 110] = *(_WORD *)(640 * v10 + v13 + 204);
        *(_WORD *)&PoolWithTag[v12 + 112] = *(_WORD *)(640 * v10 + v13 + 208);
        *(_WORD *)&PoolWithTag[v12 + 114] = *(_WORD *)(640 * v10 + v13 + 212);
        *(_WORD *)&PoolWithTag[v12 + 116] = *(_WORD *)(640 * v10 + v13 + 216);
        *(_DWORD *)&PoolWithTag[v12 + 120] = *(_DWORD *)(640 * v10 + v13 + 224);
        *(_DWORD *)&PoolWithTag[v12 + 124] = *(_DWORD *)(640 * v10 + v13 + 232);
        *(_DWORD *)&PoolWithTag[v12 + 128] = *(_DWORD *)(640 * v10 + v13 + 240);
        *(_DWORD *)&PoolWithTag[v12 + 132] = *(_DWORD *)(640 * v10 + v13 + 248);
        *(_DWORD *)&PoolWithTag[v12 + 136] = *(_DWORD *)(640 * v10 + v13 + 256);
        *(_DWORD *)&PoolWithTag[v12 + 140] = *(_DWORD *)(640 * v10 + v13 + 264);
        *(_DWORD *)&PoolWithTag[v12 + 144] = *(_DWORD *)(640 * v10 + v13 + 272);
        *(_DWORD *)&PoolWithTag[v12 + 148] = *(_DWORD *)(640 * v10 + v13 + 280);
        *(_WORD *)&PoolWithTag[v12 + 152] = *(_WORD *)(640 * v10 + v13 + 288);
        *(_WORD *)&PoolWithTag[v12 + 154] = *(_WORD *)(640 * v10 + v13 + 292);
        *(_WORD *)&PoolWithTag[v12 + 156] = *(_WORD *)(640 * v10 + v13 + 296);
        *(_WORD *)&PoolWithTag[v12 + 158] = *(_WORD *)(640 * v10 + v13 + 300);
        *(_WORD *)&PoolWithTag[v12 + 160] = *(_WORD *)(640 * v10 + v13 + 304);
        *(_WORD *)&PoolWithTag[v12 + 162] = *(_WORD *)(640 * v10 + v13 + 308);
        *(_DWORD *)&PoolWithTag[v12 + 164] = *(_DWORD *)(640 * v10 + v13 + 320);
        *(_DWORD *)&PoolWithTag[v12 + 168] = *(_DWORD *)(640 * v10 + v13 + 328);
        *(_DWORD *)&PoolWithTag[v12 + 172] = *(_DWORD *)(640 * v10 + v13 + 336);
        *(_DWORD *)&PoolWithTag[v12 + 176] = *(_DWORD *)(640 * v10 + v13 + 344);
        *(_WORD *)&PoolWithTag[v12 + 180] = *(_WORD *)(640 * v10 + v13 + 352);
        *(_WORD *)&PoolWithTag[v12 + 182] = *(_WORD *)(640 * v10 + v13 + 356);
        *(_WORD *)&PoolWithTag[v12 + 184] = *(_WORD *)(640 * v10 + v13 + 360);
        *(_WORD *)&PoolWithTag[v12 + 186] = *(_WORD *)(640 * v10 + v13 + 364);
        *(_WORD *)&PoolWithTag[v12 + 188] = *(_WORD *)(640 * v10 + v13 + 368);
        *(_WORD *)&PoolWithTag[v12 + 190] = *(_WORD *)(640 * v10 + v13 + 372);
        *(_WORD *)&PoolWithTag[v12 + 192] = *(_WORD *)(640 * v10 + v13 + 376);
        *(_DWORD *)&PoolWithTag[v12 + 196] = *(_DWORD *)(640 * v10 + v13 + 384);
        *(_DWORD *)&PoolWithTag[v12 + 200] = *(_DWORD *)(640 * v10 + v13 + 392);
        *(_DWORD *)&PoolWithTag[v12 + 204] = *(_DWORD *)(640 * v10 + v13 + 400);
        *(_DWORD *)&PoolWithTag[v12 + 208] = *(_DWORD *)(640 * v10 + v13 + 408);
        *(_DWORD *)&PoolWithTag[v12 + 212] = *(_DWORD *)(640 * v10 + v13 + 416);
        *(_DWORD *)&PoolWithTag[v12 + 216] = *(_DWORD *)(640 * v10 + v13 + 424);
        *(_DWORD *)&PoolWithTag[v12 + 220] = *(_DWORD *)(640 * v10 + v13 + 432);
        *(_DWORD *)&PoolWithTag[v12 + 224] = *(_DWORD *)(640 * v10 + v13 + 440);
        *(_DWORD *)&PoolWithTag[v12 + 228] = *(_DWORD *)(640 * v10 + v13 + 448);
        *(_DWORD *)&PoolWithTag[v12 + 232] = *(_DWORD *)(640 * v10 + v13 + 472);
        *(_DWORD *)&PoolWithTag[v12 + 236] = *(_DWORD *)(640 * v10 + v13 + 456);
        *(_DWORD *)&PoolWithTag[v12 + 240] = *(_DWORD *)(640 * v10 + v13 + 452);
        *(_DWORD *)&PoolWithTag[v12 + 244] = *(_DWORD *)(640 * v10 + v13 + 460);
        *(_DWORD *)&PoolWithTag[v12 + 248] = *(_DWORD *)(640 * v10 + v13 + 480);
        *(_DWORD *)&PoolWithTag[v12 + 252] = *(_DWORD *)(640 * v10 + v13 + 464);
        *(_DWORD *)&PoolWithTag[v12 + 256] = *(_DWORD *)(640 * v10 + v13 + 488);
        *(_DWORD *)&PoolWithTag[v12 + 260] = *(_DWORD *)(640 * v10 + v13 + 468);
        *(_DWORD *)&PoolWithTag[v12 + 264] = *(_DWORD *)(640 * v10 + v13 + 496);
        *(_DWORD *)&PoolWithTag[v12 + 268] = *(_DWORD *)(640 * v10 + v13 + 504);
        v10 = (unsigned int)(v10 + 1);
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      *((_QWORD *)a2 + 7) = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v19 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1186648LL);
    v14 = v19;
    NtfsExtendedCompleteRequestInternal(a1, a2, v19, a2 != 0LL, v19 >= 0);
  }
  return v14;
}
