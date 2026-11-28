/*
 * XREFs of ?BSTRFromHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x18023861C
 * Callers:
 *     ?_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPEAPEAUHSTRING__@@@ZPEAPEAG@Z @ 0x180242398 (-_DelegateTo@StringFeedbackItem@Feedback@Internal@Windows@@AEAAJP8IStringFeedbackItem@234@EAAJPE.c)
 *     ?_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAPEAG@Z @ 0x180246F64 (-_AsBSTR@ResourceMapperResult@Feedback@Internal@Windows@@CAJAEBV-$unique_any_t@V-$unique_storage.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1801505E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801648A4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
OLECHAR **__fastcall BSTRFromHString(OLECHAR **a1, HSTRING a2)
{
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 length; // [rsp+50h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  *a1 = 0LL;
  if ( length )
  {
    v4 = SysAllocStringLen(StringRawBuffer, length);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      v4);
    if ( !*a1 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackutils.cpp",
        v5);
      __debugbreak();
    }
  }
  return a1;
}
