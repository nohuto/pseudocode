/*
 * XREFs of LookUpTableFlushComplete @ 0x180484B2C
 * Callers:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800942A0 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     FlushTimerCallbackUserMode @ 0x1804847F0 (FlushTimerCallbackUserMode.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     FlushLookUpTableBucket @ 0x180484760 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x180484DC0 (UpdateInternalStatsOnFlush.c)
 */

_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  int v9; // [rsp+38h] [rbp-D0h] BYREF
  int v10; // [rsp+3Ch] [rbp-CCh] BYREF
  int v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v18; // [rsp+B8h] [rbp-50h]
  __int64 v19; // [rsp+C0h] [rbp-48h]
  __int64 v20; // [rsp+C8h] [rbp-40h]
  __int64 v21; // [rsp+D0h] [rbp-38h]
  __int64 *v22; // [rsp+D8h] [rbp-30h]
  __int64 v23; // [rsp+E0h] [rbp-28h]
  __int64 v24; // [rsp+E8h] [rbp-20h]
  __int64 v25; // [rsp+F0h] [rbp-18h]
  int *v26; // [rsp+F8h] [rbp-10h]
  __int64 v27; // [rsp+100h] [rbp-8h]
  int *v28; // [rsp+108h] [rbp+0h]
  __int64 v29; // [rsp+110h] [rbp+8h]
  int *v30; // [rsp+118h] [rbp+10h]
  __int64 v31; // [rsp+120h] [rbp+18h]
  int *v32; // [rsp+128h] [rbp+20h]
  __int64 v33; // [rsp+130h] [rbp+28h]
  __int64 *v34; // [rsp+138h] [rbp+30h]
  __int64 v35; // [rsp+140h] [rbp+38h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    UpdateInternalStatsOnFlush(a1);
    v5 = v4 + 272;
    if ( *(_QWORD *)(v4 + 272) )
    {
      if ( (unsigned int)dword_1805F8940 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1805F8940, 0x400000000000uLL) )
      {
        v6 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL) - 16LL);
        v18 = &v16[1];
        v20 = a1 + 280;
        v14 = *(unsigned int *)(a1 + 288);
        v22 = &v14;
        v9 = *(_DWORD *)(a1 + 292);
        v26 = &v9;
        v10 = *(_DWORD *)(a1 + 296);
        v28 = &v10;
        v11 = *(_DWORD *)(a1 + 300);
        v30 = &v11;
        v12 = *(_DWORD *)(a1 + 304);
        v32 = &v12;
        LODWORD(v13) = *(_DWORD *)(a1 + 308);
        v34 = &v13;
        *(_OWORD *)&v16[1] = v6;
        v19 = 16LL;
        v21 = 8LL;
        v23 = 8LL;
        v24 = v5;
        v25 = 8LL;
        v27 = 4LL;
        v29 = 4LL;
        v31 = 4LL;
        v33 = 4LL;
        v35 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_1805F8940,
          &unk_180577410,
          0LL,
          0LL,
          0xBu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      memset_0(v15, 0, 0x28uLL);
      v7 = v15[1];
      *(_OWORD *)v5 = v15[0];
      v8 = v16[0];
      *(_OWORD *)(v5 + 16) = v7;
      *(_QWORD *)(v5 + 32) = v8;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v2++);
    while ( v2 < 0x20 );
  }
  return result;
}
