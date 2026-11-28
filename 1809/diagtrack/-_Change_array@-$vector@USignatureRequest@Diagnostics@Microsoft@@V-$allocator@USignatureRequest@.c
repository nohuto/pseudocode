/*
 * XREFs of ?_Change_array@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSignatureRequest@Diagnostics@Microsoft@@_K1@Z @ 0x18007554C
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180071600 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vecto.c)
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x1800718B8 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_KAEB_N@-$.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::_Change_array(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  char *result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 56;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(56 * ((a1[2] - v4) / 56)));
  }
  *a1 = a2;
  a1[1] = &a2[56 * a3];
  result = &a2[56 * a4];
  a1[2] = result;
  return result;
}
