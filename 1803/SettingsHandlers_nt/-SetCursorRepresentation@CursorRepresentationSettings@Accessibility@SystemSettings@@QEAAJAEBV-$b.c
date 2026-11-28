/*
 * XREFs of ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024BB0
 * Callers:
 *     ?SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180024ED0 (-SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetDWORDKey @ 0x180024CB0 (_anonymous_namespace_--SetDWORDKey.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002768C (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CursorRepresentationSettings::SetCursorRepresentation(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v4 = (__int64 *)(a1 + 48);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::lower_bound(
      a1 + 48,
      &v13,
      a2);
    v5 = *v4;
    v6 = v13;
    if ( v13 == *v4 || (v7 = std::wstring::compare(a2, v13 + 32), v5 = *v4, v7 < 0) )
      v6 = v5;
    if ( v6 == v5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1575LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
    }
    else
    {
      v8 = anonymous_namespace_::SetDWORDKey(retaddr, L"BrailleCursorRepresentation", *(unsigned int *)(v6 + 64));
      v10 = retaddr;
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a1 + 4) = *(_DWORD *)(v6 + 64);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v10,
      1578LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
    JUMPOUT(0x180024C7BLL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x630,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
