/*
 * XREFs of ?ConcatenateHStrings@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@0@Z @ 0x180239A40
 * Callers:
 *     ?get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180244630 (-get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall ConcatenateHStrings(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        HSTRING first,
        HSTRING second)
{
  int v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    result,
    0LL);
  v6 = WindowsConcatString(first, second, &result->m_ptr);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x2Bu, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackutils.cpp", v6);
    __debugbreak();
  }
  return result;
}
