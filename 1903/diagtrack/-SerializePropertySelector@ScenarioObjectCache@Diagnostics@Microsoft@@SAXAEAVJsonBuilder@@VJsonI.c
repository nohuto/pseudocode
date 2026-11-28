/*
 * XREFs of ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x18015EC84
 * Callers:
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18015EE10 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016AE50 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180174BA0 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180184FD0 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(int a1, int a2, __int64 **a3)
{
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // [rsp+48h] [rbp-19h] BYREF
  __int64 v11; // [rsp+50h] [rbp-11h]
  _QWORD v12[2]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v13[2]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp+27h] BYREF
  char v16; // [rsp+98h] [rbp+37h] BYREF
  char v17; // [rsp+A8h] [rbp+47h] BYREF

  v10 = L"ps";
  v11 = 2LL;
  result = JsonBuilder::AddValue(a1, (unsigned int)v15, 0, a2, (__int64)&v10, 254, 0, 0LL);
  v6 = *a3;
  v7 = a3[1];
  while ( v6 != v7 )
  {
    v10 = (const wchar_t *)&pwsz;
    v11 = 0LL;
    JsonBuilder::AddValue(a1, (unsigned int)v14, 0, (unsigned int)v15, (__int64)&v10, 255, 0, 0LL);
    v8 = (__int64)v6;
    if ( (unsigned __int64)v6[3] >= 8 )
      v8 = *v6;
    v12[0] = L"sen";
    v9 = -1LL;
    v12[1] = 3LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    result = JsonBuilder::AddValue(a1, (unsigned int)&v16, 0, (unsigned int)v14, (__int64)v12, 245, 2 * (int)v9, v8);
    if ( v6[4] != -1 )
    {
      v13[0] = L"sei";
      v13[1] = 3LL;
      result = JsonBuilder::AddValue(
                 a1,
                 (unsigned int)&v17,
                 0,
                 (unsigned int)v14,
                 (__int64)v13,
                 246,
                 8,
                 (__int64)(v6 + 4));
    }
    v6 += 5;
  }
  return result;
}
