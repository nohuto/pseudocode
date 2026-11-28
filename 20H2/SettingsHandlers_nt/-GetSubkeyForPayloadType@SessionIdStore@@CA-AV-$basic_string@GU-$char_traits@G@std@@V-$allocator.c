/*
 * XREFs of ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800D13C8
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800D1150 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801EF4F8 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180033950 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SessionIdStore::GetSubkeyForPayloadType(_QWORD *a1, int a2)
{
  wchar_t **v3; // rax
  char *v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  const void **v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]

  v3 = &off_18028E630;
  do
  {
    if ( *((_DWORD *)v3 + 2) == a2 )
      break;
    v3 += 2;
  }
  while ( v3 != &off_18028E6B0 );
  v4 = (char *)*v3;
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  if ( *(_WORD *)v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(v9, v4, v5);
  v7 = std::wstring::insert(
         (const void **)v9,
         v6,
         (char *)L"Control Panel\\International\\LanguageComponentsInstallation\\");
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::_Assign_rv(a1, v7);
  if ( v10 >= 8 )
    operator delete(v9[0]);
  return a1;
}
