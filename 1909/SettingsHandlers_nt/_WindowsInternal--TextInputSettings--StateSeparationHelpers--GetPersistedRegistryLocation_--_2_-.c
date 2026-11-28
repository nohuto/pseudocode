/*
 * XREFs of _WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath @ 0x180096E5C
 * Callers:
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180096CD0 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014988 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x180099360 (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B18F4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x1800B1AA4 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B85F8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800CF5FC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18014598C (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation_::_2_::PersistentKey::GetRedirectedPath(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int PersistedRegistryLocationW; // eax
  __int64 v7; // rax
  _QWORD *v8; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+34h] [rbp-3Ch]
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  void *Src[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  v12 = -2LL;
  v13 = a2;
  v11 = 0;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    v10 = 520;
    *(_OWORD *)Src = 0LL;
    v15 = 0LL;
    std::vector<unsigned char>::resize(Src);
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(
                                   *(_QWORD *)(a1 + 40),
                                   0LL,
                                   Src[0],
                                   (char *)Src[1] - (char *)Src[0],
                                   &v10);
    if ( !PersistedRegistryLocationW
      || PersistedRegistryLocationW == 234
      && (std::vector<unsigned char>::resize(Src),
          !(unsigned int)GetPersistedRegistryLocationW(
                           *(_QWORD *)(a1 + 40),
                           0LL,
                           Src[0],
                           (char *)Src[1] - (char *)Src[0],
                           &v10)) )
    {
      std::wstring::assign((void *)(a1 + 8), Src[0]);
    }
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)Src);
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  v11 = 1;
  if ( *(_QWORD *)(a1 + 24) )
  {
    std::wstring::operator=(a2, a1 + 8);
    if ( *(_WORD *)std::wstring::back(a2) == 92 )
      std::wstring::erase(a2, *(_QWORD *)(a2 + 16) - 1LL);
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(*(_QWORD *)(a1 + 48) + 2 * v7) );
    v8 = std::wstring::wstring(Src, (_WORD *)(a3 + 2 * v7));
    std::wstring::append(a2, v8, 0LL, -1LL);
    std::wstring::~wstring(Src);
  }
  return a2;
}
