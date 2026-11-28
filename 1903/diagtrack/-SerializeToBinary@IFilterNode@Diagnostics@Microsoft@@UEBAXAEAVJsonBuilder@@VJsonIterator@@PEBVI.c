/*
 * XREFs of ?SerializeToBinary@IFilterNode@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801852D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IFilterNode::SerializeToBinary(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rcx
  const wchar_t *v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  _BYTE v14[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+60h] [rbp-20h] BYREF
  __int128 v16; // [rsp+70h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+20h] BYREF

  v17 = *(_DWORD *)(a1 + 40);
  v12 = L"ty";
  v13 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v16, 0, a3, (__int64)&v12, 246, 4, (__int64)&v17);
  result = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) != result )
  {
    v12 = L"nds";
    v13 = 3LL;
    result = JsonBuilder::AddValue(a2, (unsigned int)v14, 0, a3, (__int64)&v12, 254, 0, 0LL);
    v9 = *(__int64 **)(a1 + 24);
    v10 = *(__int64 **)(a1 + 16);
    if ( v10 != v9 )
    {
      v13 = 0LL;
      v12 = (const wchar_t *)&pwsz;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v15, 0, (unsigned int)v14, (__int64)&v12, 255, 0, 0LL);
        v11 = *v10;
        v16 = v15;
        result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   a2,
                   &v16,
                   a4);
        v10 += 2;
      }
      while ( v10 != v9 );
    }
  }
  return result;
}
