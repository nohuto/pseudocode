/*
 * XREFs of ?GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z @ 0x180222B9C
 * Callers:
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006AED0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 *     ??_U@YAPEAX_K@Z @ 0x18009DFE8 (--_U@YAPEAX_K@Z.c)
 *     ??A?$map@GV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@G@std@@V?$allocator@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@4@@std@@QEAAAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBG@Z @ 0x180221CA4 (--A-$map@GV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-Win.c)
 *     ?FindCulture@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1802224A0 (-FindCulture@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@PEAX@2@XZ @ 0x180224C8C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBGV-$unique_any_t@V-$unique_stora.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@GV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@U?$less@G@std@@V?$allocator@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@AEBG@Z @ 0x180225590 (-lower_bound@-$_Tree@V-$_Tmap_traits@GV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUH.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetCultureFromLanguageName(unsigned __int16 a1, HSTRING *a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _WORD *v11; // rbx
  unsigned int v12; // edi
  int Culture; // eax
  __int64 v14; // rcx
  HSTRING *v16; // rax
  HSTRING v17; // rcx
  HSTRING *v18; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int16 v21; // [rsp+50h] [rbp+20h] BYREF
  _WORD *v22; // [rsp+58h] [rbp+28h] BYREF

  v21 = a1;
  string[1] = (HSTRING)-2LL;
  if ( !a2 )
  {
    v6 = -2147024809;
    v7 = 118LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v6);
    return v6;
  }
  v8 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1805AF6F8 > *(_DWORD *)(v8 + 64) )
  {
    Init_thread_header(&dword_1805AF6F8);
    if ( dword_1805AF6F8 == -1 )
    {
      qword_1805AD768 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>>::_Buyheadnode();
      atexit((void (__cdecl *)())GetCultureFromLanguageName_::_2_::_dynamic_atexit_destructor_for__cultureMap__);
      Init_thread_footer(&dword_1805AF6F8);
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>,std::less<unsigned short>,std::allocator<std::pair<unsigned short const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>>,0>>::lower_bound(
    v8,
    &v22,
    &v21,
    a4);
  v10 = (__int64)v22;
  if ( v22 == (_WORD *)qword_1805AD768 || a1 < v22[16] )
    v10 = qword_1805AD768;
  if ( v10 == qword_1805AD768 )
  {
    v11 = operator new[](0x208uLL);
    v22 = v11;
    if ( !VerLanguageNameW(a1, v11, 0x104u) )
    {
      v12 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)0x80004005LL);
LABEL_15:
      operator delete[](v11);
      return v12;
    }
    string[0] = 0LL;
    Culture = FindCulture(v11, string);
    v12 = Culture;
    if ( Culture < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)Culture);
      if ( string[0] )
        WindowsDeleteString(string[0]);
      goto LABEL_15;
    }
    v16 = (HSTRING *)std::map<unsigned short,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator[](
                       v14,
                       (__int64)&v21);
    if ( v16 == string )
    {
      v17 = string[0];
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
        v16,
        string[0]);
      v17 = 0LL;
      string[0] = 0LL;
    }
    if ( v17 )
      WindowsDeleteString(v17);
    operator delete[](v11);
  }
  v18 = (HSTRING *)std::map<unsigned short,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>::operator[](
                     v9,
                     (__int64)&v21);
  v6 = WindowsDuplicateString(*v18, a2);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 132LL;
    goto LABEL_24;
  }
  return v6;
}
