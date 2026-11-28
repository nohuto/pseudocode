/*
 * XREFs of ?erase@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x180075A08
 * Callers:
 *     ?RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180074524 (-RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_W.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _BYTE *v3; // rbp
  _BYTE *v4; // r14
  __int64 v8; // rdi
  _QWORD *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  v4 = (_BYTE *)(a3 + 56);
  if ( (_BYTE *)(a3 + 56) != v3 )
  {
    v8 = a3 + 40;
    do
    {
      *(_BYTE *)(v8 - 40) = *v4;
      std::wstring::operator=((_OWORD *)(v8 - 32), v8 + 24);
      v4 += 56;
      *(_QWORD *)v8 = *(_QWORD *)(v8 + 56);
      *(_BYTE *)(v8 + 8) = *(_BYTE *)(v8 + 64);
      v8 += 56LL;
    }
    while ( v4 != v3 );
    v3 = *(_BYTE **)(a1 + 8);
  }
  std::wstring::_Tidy_deallocate((__int64)(v3 - 48));
  *(_QWORD *)(a1 + 8) -= 56LL;
  result = a2;
  *a2 = a3;
  return result;
}
