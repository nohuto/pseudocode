/*
 * XREFs of ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180184E20
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterVar::SerializeToBinary(__int64 a1, int a2, int a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  const wchar_t *v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  _BYTE v11[16]; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = *(_DWORD *)(a1 + 40);
  v9 = L"ty";
  v10 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v11, 0, a3, (__int64)&v9, 246, 4, (__int64)&v12);
  v6 = (_QWORD *)(a1 + 48);
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v9 = L"n";
  v7 = -1LL;
  v10 = 1LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  return JsonBuilder::AddValue(a2, (unsigned int)v11, 0, a3, (__int64)&v9, 245, 2 * (int)v7, (__int64)v6);
}
