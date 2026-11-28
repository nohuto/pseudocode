/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180174DE0
 * Callers:
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180174FA0 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18019473C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180194760 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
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
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rax
  char *v17; // r14
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 *v22; // rax
  int v23; // esi
  unsigned __int8 *v24; // rbx
  __int64 v25; // rdx
  int v26; // edi
  void *v27; // rax
  __int128 v28; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v29[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD pData[2]; // [rsp+60h] [rbp+7h] BYREF

  v4 = *((unsigned int *)a2 + 4);
  v6 = **((_QWORD **)a2 + 1);
  if ( *(_DWORD *)(**((_QWORD **)a1 + 1) + 4LL * *((unsigned int *)a1 + 4) + 8) < *(_DWORD *)(v6 + 4 * v4 + 8) )
  {
    v17 = (char *)a3 + 8;
    pData[0] = *(_OWORD *)((char *)a1 + 8);
    JsonBuilder::erase((char *)a3 + 8, v29, pData);
    v18 = (__int64 *)*((_QWORD *)a2 + 1);
    v19 = *((unsigned int *)a2 + 4);
    v20 = *((unsigned int *)a1 + 4);
    *(_QWORD *)&v28 = L"data";
    v21 = *v18;
    v22 = (__int64 *)*((_QWORD *)a1 + 1);
    *((_QWORD *)&v28 + 1) = 4LL;
    *(_QWORD *)&pData[0] = v17;
    v23 = *(_DWORD *)(v21 + 4 * v19 + 8);
    v24 = (unsigned __int8 *)(v21 + 4 * v19);
    v25 = *v22;
    v26 = v24[7];
    v29[0] = *v22 + 4 * (v20 + 3);
    v29[1] = *(_DWORD *)(v25 + 4 * v20 + 4) & 0xFFFFFF;
    DWORD2(pData[0]) = JsonBuilder::FindImpl(v17, 0LL, &v28);
    v27 = JsonValue::Data((JsonValue *)v24, 0LL);
    JsonBuilder::AddValue((_DWORD)v17, (unsigned int)&v28, 0, (unsigned int)pData, (__int64)v29, v26, v23, (__int64)v27);
    *(_OWORD *)((char *)a1 + 8) = v28;
    v15 = *((unsigned int *)a1 + 4);
    v16 = (_QWORD *)*((_QWORD *)a1 + 1);
  }
  else
  {
    JsonValue::Data((JsonValue *)(v6 + 4 * v4), 0LL);
    v10 = JsonValue::Data((JsonValue *)(v8 + 4 * v7), v9);
    memcpy_0(v10, v12, v11);
    v15 = *((unsigned int *)a2 + 4);
    v16 = (_QWORD *)*((_QWORD *)a2 + 1);
  }
  *((_DWORD *)a1 + 6) = *(_DWORD *)(*v16 + 4 * v15 + 8);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237383, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
