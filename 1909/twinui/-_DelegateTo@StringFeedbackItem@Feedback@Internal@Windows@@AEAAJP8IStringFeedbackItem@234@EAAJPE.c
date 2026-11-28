/*
 * XREFs of ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180242398
 * Callers:
 *     ?get_AutomationId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242790 (-get_AutomationId@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242AA0 (-get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_FilePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242CD0 (-get_FilePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242DD0 (-get_FileVersionInfo@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Metadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242ED0 (-get_Metadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Name@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180242F20 (-get_Name@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243110 (-get_ResourceMetadata@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Text@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x180243200 (-get_Text@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802432F0 (-get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 *     ?get_Value@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z @ 0x1802435B0 (-get_Value@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BSTRFromHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x18023861C (-BSTRFromHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64),
        OLECHAR **a3)
{
  int v6; // eax
  OLECHAR **v7; // rax
  const char *v8; // r9
  OLECHAR *v9; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+58h] [rbp+10h] BYREF
  OLECHAR **v13; // [rsp+60h] [rbp+18h]
  BSTR bstrString; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  string = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &string,
    0LL);
  try
  {
    v6 = a2(a1);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x242,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
        (const char *)(unsigned int)v6);
    v7 = BSTRFromHString(&bstrString, string);
    v9 = *v7;
    *v7 = 0LL;
    *a3 = v9;
    if ( bstrString )
      SysFreeString(bstrString);
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    *v13 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24A,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return result;
}
