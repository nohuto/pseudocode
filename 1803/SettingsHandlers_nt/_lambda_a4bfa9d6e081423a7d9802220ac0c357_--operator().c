/*
 * XREFs of _lambda_a4bfa9d6e081423a7d9802220ac0c357_::operator() @ 0x180079028
 * Callers:
 *     ?GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x180079F30 (-GetPersistedRegistryLocation@StateSeparationHelpers@TextInputSettings@WindowsInternal@@SA-AV-$b.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18015D948 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_a4bfa9d6e081423a7d9802220ac0c357_::operator()(_QWORD **a1, const WCHAR *a2)
{
  int PersistedRegistryLocationW; // eax
  const WCHAR *v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *Src[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp-8h]
  int v11; // [rsp+70h] [rbp+20h] BYREF

  if ( !`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_initRedirection )
  {
    `WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_initRedirection = 1;
    std::wstring::assign(
      &`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_redirectedRoot,
      (void *)&PreviousValue);
    v11 = 520;
    *(_OWORD *)Src = 0LL;
    v10 = 0LL;
    std::vector<unsigned char>::resize(Src);
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(**a1, 0LL, Src[0], (char *)Src[1] - (char *)Src[0], &v11);
    if ( !PersistedRegistryLocationW
      || PersistedRegistryLocationW == 234
      && (std::vector<unsigned char>::resize(Src),
          !(unsigned int)GetPersistedRegistryLocationW(**a1, 0LL, Src[0], (char *)Src[1] - (char *)Src[0], &v11)) )
    {
      std::wstring::assign(
        &`WindowsInternal::TextInputSettings::StateSeparationHelpers::GetPersistedRegistryLocation'::`2'::s_redirectedRoot,
        Src[0]);
    }
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)Src);
  }
  if ( !qword_180471A70 )
    return 0;
  v6 = (const WCHAR *)*a1[1];
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( v6[v8] );
  do
    ++v7;
  while ( a2[v7] );
  return v7 >= v8 && CompareStringOrdinal(v6, v8, a2, v8, 1) == 2;
}
