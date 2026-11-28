/*
 * XREFs of ?SerializeToBinary@ScriptFilter@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801797A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180166300 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScriptFilter::SerializeToBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 *v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
  __int128 v15; // [rsp+70h] [rbp-10h] BYREF

  v4 = (int)a3;
  v12 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (int)&v12);
  *(_QWORD *)&v12 = L"fil";
  *((_QWORD *)&v12 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, v4, (__int64)&v12, 249, 1, a1 + 56);
  *(_QWORD *)&v12 = L"ser";
  *((_QWORD *)&v12 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, v4, (__int64)&v12, 249, 1, a1 + 57);
  *(_QWORD *)&v12 = L"reg";
  *((_QWORD *)&v12 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, v4, (__int64)&v12, 249, 1, a1 + 58);
  *(_QWORD *)&v12 = L"nds";
  *((_QWORD *)&v12 + 1) = 3LL;
  result = JsonBuilder::AddValue(a2, (unsigned int)v13, 0, v4, (__int64)&v12, 254, 0, 0LL);
  v9 = *(__int64 **)(a1 + 72);
  v10 = *(__int64 **)(a1 + 64);
  if ( v10 != v9 )
  {
    *((_QWORD *)&v12 + 1) = 0LL;
    *(_QWORD *)&v12 = &pwsz;
    do
    {
      JsonBuilder::AddValue(a2, (unsigned int)&v14, 0, (unsigned int)v13, (__int64)&v12, 255, 0, 0LL);
      v11 = *v10;
      v15 = v14;
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 a2,
                 &v15,
                 a4);
      v10 += 2;
    }
    while ( v10 != v9 );
  }
  return result;
}
