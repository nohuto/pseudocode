/*
 * XREFs of ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x180075954
 * Callers:
 *     ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180073574 (-Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074F80 (-UpdateRequestListFromOneSettings@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 i; // rbx
  _QWORD *result; // rax

  if ( a3 != a4 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = a3;
    if ( a4 != v7 )
    {
      v9 = a4 - a3;
      do
      {
        *(_BYTE *)v8 = *(_BYTE *)(v9 + v8);
        std::wstring::operator=((_OWORD *)(v8 + 8), v8 + v9 + 8);
        *(_QWORD *)(v8 + 40) = *(_QWORD *)(v9 + v8 + 40);
        *(_BYTE *)(v8 + 48) = *(_BYTE *)(v9 + v8 + 48);
        v8 += 56LL;
      }
      while ( v9 + v8 != v7 );
      v7 = *(_QWORD *)(a1 + 8);
    }
    for ( i = v8; i != v7; i += 56LL )
      std::wstring::_Tidy_deallocate(i + 8);
    *(_QWORD *)(a1 + 8) = v8;
  }
  result = a2;
  *a2 = a3;
  return result;
}
