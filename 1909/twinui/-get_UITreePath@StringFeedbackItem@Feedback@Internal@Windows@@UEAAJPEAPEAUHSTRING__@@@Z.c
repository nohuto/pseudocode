/*
 * XREFs of ?get_UITreePath@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180243340
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ConcatenateHStrings@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@0@Z @ 0x1802386D0 (-ConcatenateHStrings@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_UITreePath(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING *a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rax
  HSTRING *v6; // rdi
  __int64 *v7; // rax
  const char *v8; // r9
  HSTRING v9; // rax
  __int64 result; // rax
  HSTRING v11; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+28h] [rbp-80h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-78h]
  HSTRING string; // [rsp+38h] [rbp-70h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-68h] BYREF
  HSTRING v16; // [rsp+48h] [rbp-60h] BYREF
  HSTRING *v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h]
  _BYTE v19[8]; // [rsp+60h] [rbp-48h] BYREF
  std::_Ref_count_base *v20; // [rsp+68h] [rbp-40h]
  HSTRING_HEADER v21; // [rsp+70h] [rbp-38h] BYREF
  HSTRING string2; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = -2LL;
  v17 = a2;
  try
  {
    string2 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v21, L"/", 2u, 1u);
    (*(void (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11), &v11);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11), &v12);
    while ( v12 )
    {
      v4 = (HSTRING *)(*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 56LL))(v12, &v16);
      v5 = ConcatenateHStrings(&newString, *v4, string2);
      v6 = ConcatenateHStrings(&string, *v5, v11);
      if ( &v11 != v6 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &v11,
          *v6);
        *v6 = 0LL;
      }
      if ( string )
        WindowsDeleteString(string);
      if ( newString )
        WindowsDeleteString(newString);
      if ( v16 )
        WindowsDeleteString(v16);
      v7 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 80LL))(v12, v19);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(&v12, v7);
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    v9 = v11;
    v11 = 0LL;
    *a2 = v9;
    if ( v11 )
      WindowsDeleteString(v11);
    string2 = 0LL;
    result = 0LL;
  }
  catch ( ... )
  {
    *v17 = 0LL;
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14A,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           v8);
  }
  return result;
}
