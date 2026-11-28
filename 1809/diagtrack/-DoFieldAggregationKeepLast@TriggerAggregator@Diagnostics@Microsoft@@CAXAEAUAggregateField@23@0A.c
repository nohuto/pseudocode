/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801C9CA0
 * Callers:
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801C9E60 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801EF960 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // r10
  __int64 v8; // r11
  unsigned int *v9; // rdx
  void *v10; // rax
  size_t v11; // r8
  const void *v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rax
  char *v15; // r14
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 *v20; // rax
  int v21; // esi
  unsigned __int8 *v22; // rbx
  __int64 v23; // rdx
  int v24; // edi
  void *v25; // rax
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  __int128 v29; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD pData[2]; // [rsp+60h] [rbp+7h] BYREF

  v4 = *((unsigned int *)a2 + 4);
  v6 = **((_QWORD **)a2 + 1);
  if ( *(_DWORD *)(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4) + 8) < *(_DWORD *)(v6 + 4 * v4 + 8) )
  {
    v15 = (char *)a3 + 8;
    pData[0] = *(_OWORD *)((char *)a1 + 8);
    JsonBuilder::erase((char *)a3 + 8, v30, pData);
    v16 = (__int64 *)*((_QWORD *)a2 + 1);
    v17 = *((unsigned int *)a2 + 4);
    v18 = *((unsigned int *)a1 + 4);
    *(_QWORD *)&v29 = L"data";
    v19 = *v16;
    v20 = (__int64 *)*((_QWORD *)a1 + 1);
    *((_QWORD *)&v29 + 1) = 4LL;
    *(_QWORD *)&pData[0] = v15;
    v21 = *(_DWORD *)(v19 + 4 * v17 + 8);
    v22 = (unsigned __int8 *)(v19 + 4 * v17);
    v23 = *v20;
    v24 = v22[7];
    v30[0] = *v20 + 4 * (v18 + 3);
    v30[1] = *(_DWORD *)(v23 + 4 * v18 + 4) & 0xFFFFFF;
    DWORD2(pData[0]) = JsonBuilder::FindImpl(v15, 0LL, &v29);
    v25 = JsonValue::Data((JsonValue *)v22, 0LL);
    JsonBuilder::AddValue((_DWORD)v15, (unsigned int)&v29, 0, (unsigned int)pData, (__int64)v30, v24, v21, (__int64)v25);
    *(_OWORD *)((char *)a1 + 8) = v29;
    v13 = *((unsigned int *)a1 + 4);
    v14 = (_QWORD *)*((_QWORD *)a1 + 1);
  }
  else
  {
    JsonValue::Data((JsonValue *)(v6 + 4 * v4), 0LL);
    v10 = JsonValue::Data((JsonValue *)(v8 + 4 * v7), v9);
    memcpy_0(v10, v12, v11);
    v13 = *((unsigned int *)a2 + 4);
    v14 = (_QWORD *)*((_QWORD *)a2 + 1);
  }
  *((_DWORD *)a1 + 6) = *(_DWORD *)(*v14 + 4 * v13 + 8);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      TlgWrite(v26, &unk_1802B95B0, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
