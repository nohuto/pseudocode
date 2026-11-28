/*
 * XREFs of ??1?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180072FCC
 * Callers:
 *     _Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest_::_1_::dtor$1 @ 0x180073562 (_Microsoft--Diagnostics--SchemaRequestManager--AddSchemaRequest_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::~vector<Microsoft::Diagnostics::SignatureRequest>(
        char **a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v1 + 8));
        v1 += 56;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(56 * ((a1[2] - v1) / 56)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
