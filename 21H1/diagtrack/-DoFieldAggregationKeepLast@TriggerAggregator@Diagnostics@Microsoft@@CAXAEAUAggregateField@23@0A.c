/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180156E00
 * Callers:
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x180156D90 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800A6404 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(
        struct Microsoft::Diagnostics::AggregateField *a1,
        struct Microsoft::Diagnostics::AggregateField *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v4; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 *v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // r8d
  int v20[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-20h] BYREF
  int v22[4]; // [rsp+60h] [rbp-10h] BYREF

  v4 = *((unsigned int *)a2 + 4);
  v7 = **((_QWORD **)a2 + 1);
  v8 = *((unsigned int *)a1 + 4);
  v9 = **((_QWORD **)a1 + 1);
  v10 = *(_DWORD *)(v7 + 4 * v4 + 8);
  if ( *(_DWORD *)(v9 + 4 * v8 + 8) < v10 )
  {
    v13 = (__int64 *)((char *)a3 + 8);
    *(_OWORD *)v22 = *(_OWORD *)((char *)a1 + 8);
    if ( *(__int64 **)v22 != v13 )
      __int2c();
    if ( !v22[2] )
      __int2c();
    *(_QWORD *)&v20[2] = 4LL;
    v14 = *v13;
    *(_QWORD *)v22 = v13;
    *(_BYTE *)(v14 + 4LL * (unsigned int)v22[2] + 7) = -3;
    v15 = *((unsigned int *)a1 + 4);
    v16 = **((_QWORD **)a2 + 1) + 4LL * *((unsigned int *)a2 + 4);
    v17 = **((_QWORD **)a1 + 1);
    v21[0] = v17 + 4 * (v15 + 3);
    v21[1] = *(_DWORD *)(v17 + 4 * v15 + 4) & 0xFFFFFF;
    *(_QWORD *)v20 = L"data";
    v18 = JsonBuilder::Find<>(v13, 0, (__m128i *)v20);
    v19 = *(unsigned __int8 *)(v16 + 7);
    v22[2] = v18;
    JsonBuilder::AddValue(
      (char **)v13,
      v20,
      0,
      (__int64)v22,
      (char **)v21,
      v19,
      *(_DWORD *)(v16 + 8),
      (char *)(v16 + 4 * ((2 * (*(_DWORD *)(v16 + 4) & 0xFFFFFFuLL) + 15) >> 2)));
    *(_OWORD *)((char *)a1 + 8) = *(_OWORD *)v20;
    v11 = *((unsigned int *)a1 + 4);
    v12 = (_QWORD *)*((_QWORD *)a1 + 1);
  }
  else
  {
    memcpy_0(
      (void *)(v9 + 4 * v8 + 4 * ((2 * (*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFFuLL) + 15) >> 2)),
      (const void *)(v7 + 4 * v4 + 4 * ((2 * (*(_DWORD *)(v7 + 4 * v4 + 4) & 0xFFFFFFuLL) + 15) >> 2)),
      v10);
    v11 = *((unsigned int *)a2 + 4);
    v12 = (_QWORD *)*((_QWORD *)a2 + 1);
  }
  *((_DWORD *)a1 + 6) = *(_DWORD *)(*v12 + 4 * v11 + 8);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032E2F3);
}
