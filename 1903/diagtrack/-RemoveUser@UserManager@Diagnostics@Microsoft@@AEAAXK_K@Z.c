/*
 * XREFs of ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180087978
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180083F10 (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180085588 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::RemoveUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rbp
  __int64 v5; // rdi
  _QWORD *i; // rbx
  _QWORD *j; // rsi
  _QWORD *v8; // rsi
  __int64 v9; // rdi

  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = *((_QWORD *)Session + 2);
  for ( i = (_QWORD *)*((_QWORD *)Session + 1); i != (_QWORD *)v5 && *i != a3; i += 10 )
    ;
  if ( i != (_QWORD *)v5 )
  {
    for ( j = i + 10; j != (_QWORD *)v5; j += 10 )
    {
      if ( *j != a3 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=((__int64)i, (__int64)j);
        i += 10;
      }
    }
    if ( i != (_QWORD *)v5 )
    {
      v8 = (_QWORD *)*((_QWORD *)Session + 2);
      if ( (_QWORD *)v5 != v8 )
      {
        do
        {
          Microsoft::Diagnostics::UserManager::UserInformation::operator=((__int64)i, v5);
          i += 10;
          v5 += 80LL;
        }
        while ( (_QWORD *)v5 != v8 );
        v8 = (_QWORD *)*((_QWORD *)Session + 2);
      }
      if ( i != v8 )
      {
        v9 = (__int64)(i + 1);
        do
        {
          std::wstring::_Tidy_deallocate(v9 + 32);
          std::wstring::_Tidy_deallocate(v9);
          v9 += 80LL;
        }
        while ( (_QWORD *)(v9 - 8) != v8 );
      }
      *((_QWORD *)Session + 2) = i;
    }
  }
}
