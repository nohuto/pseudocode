/*
 * XREFs of ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18009C22C
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800963C0 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rsi
  char *result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 40));
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 80;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(80 * ((a1[2] - v4) / 80)));
  }
  *a1 = a2;
  a1[1] = &a2[80 * a3];
  result = &a2[80 * a4];
  a1[2] = result;
  return result;
}
