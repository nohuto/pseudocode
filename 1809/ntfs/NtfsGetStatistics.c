/*
 * XREFs of NtfsGetStatistics @ 0x1C013F098
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  char *v7; // rsi
  size_t v8; // r15
  unsigned int v9; // ecx
  size_t v10; // r12
  char *PoolWithTag; // rbx
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // ebx
  char v18[8]; // [rsp+50h] [rbp-58h] BYREF
  char v19[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20[9]; // [rsp+60h] [rbp-48h] BYREF
  int v21; // [rsp+B8h] [rbp+10h]
  __int64 v22; // [rsp+C8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (char *)*((_QWORD *)a2 + 3);
  v8 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v8 < 0x38 )
  {
    v16 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1196095LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1196096LL);
  }
  else
  {
    v9 = 320 * NtfsNumberProcessors;
    v10 = (unsigned int)(320 * NtfsNumberProcessors);
    if ( (unsigned int)v8 >= 320 * NtfsNumberProcessors )
    {
      v8 = v9;
      PoolWithTag = (char *)*((_QWORD *)a2 + 3);
      v21 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x6646744Eu);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1196111LL);
      v21 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, v20, (__int64)v19, (__int64)v18, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1196131LL);
      v21 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v10);
      v12 = 0LL;
      v13 = v22;
      while ( (unsigned int)v12 < NtfsNumberProcessors )
      {
        v14 = 320 * v12;
        v15 = *(_QWORD *)(v13 + 792);
        *(_WORD *)&PoolWithTag[v14] = *(_WORD *)(640 * v12 + v15);
        *(_WORD *)&PoolWithTag[v14 + 2] = *(_WORD *)(640 * v12 + v15 + 2);
        *(_DWORD *)&PoolWithTag[v14 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v14 + 8] = *(_DWORD *)(640 * v12 + v15 + 8);
        *(_DWORD *)&PoolWithTag[v14 + 12] = *(_DWORD *)(640 * v12 + v15 + 16);
        *(_DWORD *)&PoolWithTag[v14 + 16] = *(_DWORD *)(640 * v12 + v15 + 24);
        *(_DWORD *)&PoolWithTag[v14 + 20] = *(_DWORD *)(640 * v12 + v15 + 32);
        *(_DWORD *)&PoolWithTag[v14 + 24] = *(_DWORD *)(640 * v12 + v15 + 40);
        *(_DWORD *)&PoolWithTag[v14 + 28] = *(_DWORD *)(640 * v12 + v15 + 48);
        *(_DWORD *)&PoolWithTag[v14 + 32] = *(_DWORD *)(640 * v12 + v15 + 56);
        *(_DWORD *)&PoolWithTag[v14 + 36] = *(_DWORD *)(640 * v12 + v15 + 64);
        *(_DWORD *)&PoolWithTag[v14 + 40] = *(_DWORD *)(640 * v12 + v15 + 72);
        *(_DWORD *)&PoolWithTag[v14 + 44] = *(_DWORD *)(640 * v12 + v15 + 80);
        *(_DWORD *)&PoolWithTag[v14 + 48] = *(_DWORD *)(640 * v12 + v15 + 88);
        *(_DWORD *)&PoolWithTag[v14 + 52] = *(_DWORD *)(640 * v12 + v15 + 96);
        *(_DWORD *)&PoolWithTag[v14 + 56] = *(_DWORD *)(640 * v12 + v15 + 104);
        *(_DWORD *)&PoolWithTag[v14 + 60] = *(_DWORD *)(640 * v12 + v15 + 108);
        *(_DWORD *)&PoolWithTag[v14 + 64] = *(_DWORD *)(640 * v12 + v15 + 112);
        *(_DWORD *)&PoolWithTag[v14 + 68] = *(_DWORD *)(640 * v12 + v15 + 120);
        *(_DWORD *)&PoolWithTag[v14 + 72] = *(_DWORD *)(640 * v12 + v15 + 128);
        *(_DWORD *)&PoolWithTag[v14 + 76] = *(_DWORD *)(640 * v12 + v15 + 136);
        *(_WORD *)&PoolWithTag[v14 + 80] = *(_WORD *)(640 * v12 + v15 + 144);
        *(_WORD *)&PoolWithTag[v14 + 82] = *(_WORD *)(640 * v12 + v15 + 148);
        *(_WORD *)&PoolWithTag[v14 + 84] = *(_WORD *)(640 * v12 + v15 + 152);
        *(_WORD *)&PoolWithTag[v14 + 86] = *(_WORD *)(640 * v12 + v15 + 156);
        *(_WORD *)&PoolWithTag[v14 + 88] = *(_WORD *)(640 * v12 + v15 + 160);
        *(_WORD *)&PoolWithTag[v14 + 90] = *(_WORD *)(640 * v12 + v15 + 164);
        *(_WORD *)&PoolWithTag[v14 + 92] = *(_WORD *)(640 * v12 + v15 + 168);
        *(_DWORD *)&PoolWithTag[v14 + 96] = *(_DWORD *)(640 * v12 + v15 + 176);
        *(_DWORD *)&PoolWithTag[v14 + 100] = *(_DWORD *)(640 * v12 + v15 + 184);
        *(_WORD *)&PoolWithTag[v14 + 104] = *(_WORD *)(640 * v12 + v15 + 192);
        *(_WORD *)&PoolWithTag[v14 + 106] = *(_WORD *)(640 * v12 + v15 + 196);
        *(_WORD *)&PoolWithTag[v14 + 108] = *(_WORD *)(640 * v12 + v15 + 200);
        *(_WORD *)&PoolWithTag[v14 + 110] = *(_WORD *)(640 * v12 + v15 + 204);
        *(_WORD *)&PoolWithTag[v14 + 112] = *(_WORD *)(640 * v12 + v15 + 208);
        *(_WORD *)&PoolWithTag[v14 + 114] = *(_WORD *)(640 * v12 + v15 + 212);
        *(_WORD *)&PoolWithTag[v14 + 116] = *(_WORD *)(640 * v12 + v15 + 216);
        *(_DWORD *)&PoolWithTag[v14 + 120] = *(_DWORD *)(640 * v12 + v15 + 224);
        *(_DWORD *)&PoolWithTag[v14 + 124] = *(_DWORD *)(640 * v12 + v15 + 232);
        *(_DWORD *)&PoolWithTag[v14 + 128] = *(_DWORD *)(640 * v12 + v15 + 240);
        *(_DWORD *)&PoolWithTag[v14 + 132] = *(_DWORD *)(640 * v12 + v15 + 248);
        *(_DWORD *)&PoolWithTag[v14 + 136] = *(_DWORD *)(640 * v12 + v15 + 256);
        *(_DWORD *)&PoolWithTag[v14 + 140] = *(_DWORD *)(640 * v12 + v15 + 264);
        *(_DWORD *)&PoolWithTag[v14 + 144] = *(_DWORD *)(640 * v12 + v15 + 272);
        *(_DWORD *)&PoolWithTag[v14 + 148] = *(_DWORD *)(640 * v12 + v15 + 280);
        *(_WORD *)&PoolWithTag[v14 + 152] = *(_WORD *)(640 * v12 + v15 + 288);
        *(_WORD *)&PoolWithTag[v14 + 154] = *(_WORD *)(640 * v12 + v15 + 292);
        *(_WORD *)&PoolWithTag[v14 + 156] = *(_WORD *)(640 * v12 + v15 + 296);
        *(_WORD *)&PoolWithTag[v14 + 158] = *(_WORD *)(640 * v12 + v15 + 300);
        *(_WORD *)&PoolWithTag[v14 + 160] = *(_WORD *)(640 * v12 + v15 + 304);
        *(_WORD *)&PoolWithTag[v14 + 162] = *(_WORD *)(640 * v12 + v15 + 308);
        *(_DWORD *)&PoolWithTag[v14 + 164] = *(_DWORD *)(640 * v12 + v15 + 320);
        *(_DWORD *)&PoolWithTag[v14 + 168] = *(_DWORD *)(640 * v12 + v15 + 328);
        *(_DWORD *)&PoolWithTag[v14 + 172] = *(_DWORD *)(640 * v12 + v15 + 336);
        *(_DWORD *)&PoolWithTag[v14 + 176] = *(_DWORD *)(640 * v12 + v15 + 344);
        *(_WORD *)&PoolWithTag[v14 + 180] = *(_WORD *)(640 * v12 + v15 + 352);
        *(_WORD *)&PoolWithTag[v14 + 182] = *(_WORD *)(640 * v12 + v15 + 356);
        *(_WORD *)&PoolWithTag[v14 + 184] = *(_WORD *)(640 * v12 + v15 + 360);
        *(_WORD *)&PoolWithTag[v14 + 186] = *(_WORD *)(640 * v12 + v15 + 364);
        *(_WORD *)&PoolWithTag[v14 + 188] = *(_WORD *)(640 * v12 + v15 + 368);
        *(_WORD *)&PoolWithTag[v14 + 190] = *(_WORD *)(640 * v12 + v15 + 372);
        *(_WORD *)&PoolWithTag[v14 + 192] = *(_WORD *)(640 * v12 + v15 + 376);
        *(_DWORD *)&PoolWithTag[v14 + 196] = *(_DWORD *)(640 * v12 + v15 + 384);
        *(_DWORD *)&PoolWithTag[v14 + 200] = *(_DWORD *)(640 * v12 + v15 + 392);
        *(_DWORD *)&PoolWithTag[v14 + 204] = *(_DWORD *)(640 * v12 + v15 + 400);
        *(_DWORD *)&PoolWithTag[v14 + 208] = *(_DWORD *)(640 * v12 + v15 + 408);
        *(_DWORD *)&PoolWithTag[v14 + 212] = *(_DWORD *)(640 * v12 + v15 + 416);
        *(_DWORD *)&PoolWithTag[v14 + 216] = *(_DWORD *)(640 * v12 + v15 + 424);
        *(_DWORD *)&PoolWithTag[v14 + 220] = *(_DWORD *)(640 * v12 + v15 + 432);
        *(_DWORD *)&PoolWithTag[v14 + 224] = *(_DWORD *)(640 * v12 + v15 + 440);
        *(_DWORD *)&PoolWithTag[v14 + 228] = *(_DWORD *)(640 * v12 + v15 + 448);
        *(_DWORD *)&PoolWithTag[v14 + 232] = *(_DWORD *)(640 * v12 + v15 + 472);
        *(_DWORD *)&PoolWithTag[v14 + 236] = *(_DWORD *)(640 * v12 + v15 + 456);
        *(_DWORD *)&PoolWithTag[v14 + 240] = *(_DWORD *)(640 * v12 + v15 + 452);
        *(_DWORD *)&PoolWithTag[v14 + 244] = *(_DWORD *)(640 * v12 + v15 + 460);
        *(_DWORD *)&PoolWithTag[v14 + 248] = *(_DWORD *)(640 * v12 + v15 + 480);
        *(_DWORD *)&PoolWithTag[v14 + 252] = *(_DWORD *)(640 * v12 + v15 + 464);
        *(_DWORD *)&PoolWithTag[v14 + 256] = *(_DWORD *)(640 * v12 + v15 + 488);
        *(_DWORD *)&PoolWithTag[v14 + 260] = *(_DWORD *)(640 * v12 + v15 + 468);
        *(_DWORD *)&PoolWithTag[v14 + 264] = *(_DWORD *)(640 * v12 + v15 + 496);
        *(_DWORD *)&PoolWithTag[v14 + 268] = *(_DWORD *)(640 * v12 + v15 + 504);
        v12 = (unsigned int)(v12 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      *((_QWORD *)a2 + 7) = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v21 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 1196277LL);
    v16 = v21;
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, v12, v21 >= 0);
  }
  return v16;
}
