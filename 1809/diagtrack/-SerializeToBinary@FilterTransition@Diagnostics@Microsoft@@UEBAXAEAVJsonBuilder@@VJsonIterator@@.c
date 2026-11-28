/*
 * XREFs of ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017E960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x18015D2AC (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterTransition::SerializeToBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 result; // rax
  __int64 *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF
  __int128 v17; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+A0h] [rbp+20h] BYREF

  v18 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)&v14 = L"ty";
  *((_QWORD *)&v14 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v17, 0, (_DWORD)a3, (__int64)&v14, 246, 4, (__int64)&v18);
  v18 = *(_DWORD *)(a1 + 80);
  *(_QWORD *)&v14 = L"vty";
  *((_QWORD *)&v14 + 1) = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v17, 0, (_DWORD)a3, (__int64)&v14, 246, 4, (__int64)&v18);
  v8 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v14 = L"tn";
  v9 = -1LL;
  *((_QWORD *)&v14 + 1) = 2LL;
  do
    ++v9;
  while ( *((_WORD *)v8 + v9) );
  JsonBuilder::AddValue(a2, (unsigned int)&v17, 0, (_DWORD)a3, (__int64)&v14, 245, 2 * v9, (__int64)v8);
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (int)&v14, (__int64 **)(a1 + 88));
  result = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) != result )
  {
    *(_QWORD *)&v14 = L"nds";
    *((_QWORD *)&v14 + 1) = 3LL;
    result = JsonBuilder::AddValue(a2, (unsigned int)v15, 0, (_DWORD)a3, (__int64)&v14, 254, 0, 0LL);
    v11 = *(__int64 **)(a1 + 24);
    v12 = *(__int64 **)(a1 + 16);
    if ( v12 != v11 )
    {
      *((_QWORD *)&v14 + 1) = 0LL;
      *(_QWORD *)&v14 = &pwsz;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v16, 0, (unsigned int)v15, (__int64)&v14, 255, 0, 0LL);
        v13 = *v12;
        v17 = v16;
        result = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)v13 + 48LL))(
                   v13,
                   a2,
                   &v17,
                   a4);
        v12 += 2;
      }
      while ( v12 != v11 );
    }
  }
  return result;
}
