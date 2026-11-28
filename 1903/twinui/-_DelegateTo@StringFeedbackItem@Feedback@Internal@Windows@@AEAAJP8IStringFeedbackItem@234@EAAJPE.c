/*
 * XREFs of ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180243688
 * Callers:
 *     ?get_AutomationId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243A80 (-get_AutomationId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243D90 (-get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_FilePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243FC0 (-get_FilePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802440C0 (-get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Metadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802441C0 (-get_Metadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Name@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180244210 (-get_Name@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180244400 (-get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Text@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802444F0 (-get_Text@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802445E0 (-get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Value@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802448A0 (-get_Value@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BSTRFromHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x18023998C (-BSTRFromHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        __int64 (__fastcall *method)(Windows::Internal::Feedback::StringFeedbackItem *),
        wchar_t **value)
{
  HRESULT v6; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *v7; // rax
  const char *v8; // r9
  wchar_t *m_ptr; // rcx
  __int64 v10; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > string; // [rsp+58h] [rbp+10h] BYREF
  wchar_t **v13; // [rsp+60h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(unsigned short *),&SysFreeString,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > result; // [rsp+68h] [rbp+20h] BYREF

  v13 = value;
  string.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &string,
    0LL);
  try
  {
    v6 = method(this);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x242u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        v6);
    v7 = BSTRFromHString(&result, string.m_ptr);
    m_ptr = v7->m_ptr;
    v7->m_ptr = 0LL;
    *value = m_ptr;
    if ( result.m_ptr )
      SysFreeString(result.m_ptr);
    if ( string.m_ptr )
      WindowsDeleteString(string.m_ptr);
    v10 = 0LL;
  }
  catch ( ... )
  {
    *v13 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x24Au,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return v10;
}
