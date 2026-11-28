/*
 * XREFs of LookUpTableFlushComplete @ 0x18008A144
 * Callers:
 *     FlushTimerCallbackUserMode @ 0x18001C190 (FlushTimerCallbackUserMode.c)
 *     ATL_DllMain @ 0x180089DD0 (ATL_DllMain.c)
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800A2480 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     FlushLookUpTableBucket @ 0x18008A33C (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x18008A4F8 (UpdateInternalStatsOnFlush.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rdx
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  int v10; // [rsp+38h] [rbp-D0h] BYREF
  int v11; // [rsp+3Ch] [rbp-CCh] BYREF
  int v12; // [rsp+40h] [rbp-C8h] BYREF
  int v13; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v19; // [rsp+B8h] [rbp-50h]
  __int64 v20; // [rsp+C0h] [rbp-48h]
  __int64 v21; // [rsp+C8h] [rbp-40h]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  __int64 *v23; // [rsp+D8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-28h]
  __int64 v25; // [rsp+E8h] [rbp-20h]
  __int64 v26; // [rsp+F0h] [rbp-18h]
  int *v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  int *v29; // [rsp+108h] [rbp+0h]
  __int64 v30; // [rsp+110h] [rbp+8h]
  int *v31; // [rsp+118h] [rbp+10h]
  __int64 v32; // [rsp+120h] [rbp+18h]
  int *v33; // [rsp+128h] [rbp+20h]
  __int64 v34; // [rsp+130h] [rbp+28h]
  __int64 *v35; // [rsp+138h] [rbp+30h]
  __int64 v36; // [rsp+140h] [rbp+38h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v2 = *(unsigned int *)(a1 + 256);
  v3 = 0;
  if ( (_DWORD)v2 )
  {
    UpdateInternalStatsOnFlush(a1, v2);
    v6 = v5 + 272;
    if ( *(_QWORD *)(v5 + 272) )
    {
      if ( (unsigned int)dword_18067A880 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_18067A880, 0x400000000000uLL) )
      {
        v7 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL) - 16LL);
        v19 = &v17[1];
        v21 = a1 + 280;
        v15 = *(unsigned int *)(a1 + 288);
        v23 = &v15;
        v10 = *(_DWORD *)(a1 + 292);
        v27 = &v10;
        v11 = *(_DWORD *)(a1 + 296);
        v29 = &v11;
        v12 = *(_DWORD *)(a1 + 300);
        v31 = &v12;
        v13 = *(_DWORD *)(a1 + 304);
        v33 = &v13;
        LODWORD(v14) = *(_DWORD *)(a1 + 308);
        v35 = &v14;
        *(_OWORD *)&v17[1] = v7;
        v20 = 16LL;
        v22 = 8LL;
        v24 = 8LL;
        v25 = v6;
        v26 = 8LL;
        v28 = 4LL;
        v30 = 4LL;
        v32 = 4LL;
        v34 = 4LL;
        v36 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&dword_18067A880,
          &unk_1805F39D5,
          0LL,
          0LL,
          0xBu,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      memset_0(v16, 0, 0x28uLL);
      v8 = v16[1];
      *(_OWORD *)v6 = v16[0];
      v9 = v17[0];
      *(_OWORD *)(v6 + 16) = v8;
      *(_QWORD *)(v6 + 32) = v9;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v3++);
    while ( v3 < 0x20 );
  }
  return result;
}
