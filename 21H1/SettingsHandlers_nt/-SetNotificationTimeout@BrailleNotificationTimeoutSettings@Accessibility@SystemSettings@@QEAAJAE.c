/*
 * XREFs of ?SetNotificationTimeout@BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180025394
 * Callers:
 *     ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002BCE0 (-SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetDWORDKey @ 0x18001C730 (_anonymous_namespace_--SetDWORDKey.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180031050 (-lower_bound@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::SetNotificationTimeout(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  bool i; // zf
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::lower_bound(
    a1 + 48,
    &v17,
    a2);
  v4 = *(_QWORD **)(a1 + 48);
  v5 = v17;
  if ( v17 == v4 )
    goto LABEL_18;
  v6 = v17 + 4;
  v7 = v17[6];
  if ( v17[7] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v9 = v17[6];
  if ( v8 < v7 )
    v9 = v8;
  for ( i = v9 == 0; ; i = --v9 == 0 )
  {
    if ( i )
    {
      v11 = 0;
      goto LABEL_13;
    }
    if ( *(_WORD *)v2 != *(_WORD *)v6 )
      break;
    v2 = (_QWORD *)((char *)v2 + 2);
    v6 = (_QWORD *)((char *)v6 + 2);
  }
  v11 = *(_WORD *)v2 < *(_WORD *)v6 ? -1 : 1;
LABEL_13:
  v12 = v8 != v7;
  if ( v8 < v7 )
    v12 = -1;
  if ( v11 )
    v12 = v11;
  if ( v12 < 0 )
LABEL_18:
    v5 = *(_QWORD **)(a1 + 48);
  if ( v5 == v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_25;
  }
  v13 = anonymous_namespace_::SetDWORDKey((__int64)retaddr, L"BrailleNotificationTimeout", *((_DWORD *)v5 + 16));
  v14 = retaddr;
  if ( v13 < 0 )
  {
LABEL_25:
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0x5E5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v13);
    JUMPOUT(0x1800254BELL);
  }
  *(_DWORD *)a1 = *((_DWORD *)v5 + 16);
  return 0LL;
}
