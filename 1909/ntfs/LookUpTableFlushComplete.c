/*
 * XREFs of LookUpTableFlushComplete @ 0x1C0266AA4
 * Callers:
 *     TlgAggregateFlush @ 0x1C0060C80 (TlgAggregateFlush.c)
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z @ 0x1C014D7C0 (-TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1C015B2C0 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIP.c)
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1C015B3E0 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0266C94 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     FlushLookUpTableBucket @ 0x1C00273B0 (FlushLookUpTableBucket.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     UpdateInternalStatsOnFlush @ 0x1C014D938 (UpdateInternalStatsOnFlush.c)
 */

_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // edx
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rsi
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // xmm0_8
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[6]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v20; // [rsp+B8h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+C8h] [rbp-40h]
  __int64 v23; // [rsp+D0h] [rbp-38h]
  _QWORD *v24; // [rsp+D8h] [rbp-30h]
  __int64 v25; // [rsp+E0h] [rbp-28h]
  __int64 v26; // [rsp+E8h] [rbp-20h]
  __int64 v27; // [rsp+F0h] [rbp-18h]
  int *v28; // [rsp+F8h] [rbp-10h]
  __int64 v29; // [rsp+100h] [rbp-8h]
  int *v30; // [rsp+108h] [rbp+0h]
  __int64 v31; // [rsp+110h] [rbp+8h]
  int *v32; // [rsp+118h] [rbp+10h]
  __int64 v33; // [rsp+120h] [rbp+18h]
  int *v34; // [rsp+128h] [rbp+20h]
  __int64 v35; // [rsp+130h] [rbp+28h]
  __int64 *v36; // [rsp+138h] [rbp+30h]
  __int64 v37; // [rsp+140h] [rbp+38h]
  _UNKNOWN *retaddr; // [rsp+160h] [rbp+58h] BYREF

  result = &retaddr;
  v2 = *(_DWORD *)(a1 + 256);
  v3 = 0;
  if ( v2 )
  {
    UpdateInternalStatsOnFlush(a1, v2);
    v6 = v5 + 288;
    if ( *(_QWORD *)(v5 + 288) )
    {
      if ( (unsigned int)dword_1C008E220 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E220, 0x400000000000uLL) )
      {
        v9 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 8LL) - 16LL);
        v20 = &v18;
        v22 = a1 + 296;
        v17[0] = *(unsigned int *)(a1 + 304);
        v24 = v17;
        v12 = *(_DWORD *)(a1 + 308);
        v28 = &v12;
        v13 = *(_DWORD *)(a1 + 312);
        v30 = &v13;
        v14 = *(_DWORD *)(a1 + 316);
        v32 = &v14;
        v15 = *(_DWORD *)(a1 + 320);
        v34 = &v15;
        LODWORD(v16) = *(_DWORD *)(a1 + 324);
        v36 = &v16;
        v18 = v9;
        v21 = 16LL;
        v23 = 8LL;
        v25 = 8LL;
        v26 = v6;
        v27 = 8LL;
        v29 = 4LL;
        v31 = 4LL;
        v33 = 4LL;
        v35 = 4LL;
        v37 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_1C008E220, &unk_1C006AA4A, v7, v8, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      memset(&v17[1], 0, 0x28uLL);
      v10 = *(_OWORD *)&v17[3];
      *(_OWORD *)v6 = *(_OWORD *)&v17[1];
      v11 = v17[5];
      *(_OWORD *)(v6 + 16) = v10;
      *(_QWORD *)(v6 + 32) = v11;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v3++);
    while ( v3 < 0x20 );
  }
  return result;
}
