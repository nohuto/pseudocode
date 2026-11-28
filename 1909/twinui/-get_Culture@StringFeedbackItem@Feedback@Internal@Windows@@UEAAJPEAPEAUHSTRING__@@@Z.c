/*
 * XREFs of ?get_Culture@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180242AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180133CF4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DuplicateHString@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@@Z @ 0x180238780 (-DuplicateHString@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Culture(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        HSTRING *a2)
{
  HSTRING v4; // rbx
  const char *v5; // r9
  __int64 v6; // rdi
  HSTRING *v7; // rsi
  __int64 *v8; // rax
  HSTRING *v9; // rax
  HSTRING *v10; // rdi
  __int64 result; // rax
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[8]; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING v17; // [rsp+80h] [rbp+8h] BYREF
  HSTRING *v18; // [rsp+88h] [rbp+10h]
  HSTRING string; // [rsp+90h] [rbp+18h] BYREF

  v18 = a2;
  v4 = 0LL;
  v17 = 0LL;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v12,
    (__int64 *)this + 11);
  try
  {
    while ( !v4 )
    {
      v6 = v12;
      if ( !v12 )
        break;
      v7 = (HSTRING *)(*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 72LL))(v12, &string);
      if ( &v17 != v7 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &v17,
          *v7);
        *v7 = 0LL;
        v4 = v17;
      }
      if ( string )
        WindowsDeleteString(string);
      v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 80LL))(v6, v14);
      std::shared_ptr<StringFeedbackEngineInternal>::operator=(&v12, v8);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    if ( !v4 )
    {
      v9 = (HSTRING *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
      v10 = DuplicateHString(&string, *v9);
      if ( &v17 != v10 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &v17,
          *v10);
        *v10 = 0LL;
        v4 = v17;
      }
      if ( string )
        WindowsDeleteString(string);
    }
    *a2 = v4;
    result = 0LL;
  }
  catch ( ... )
  {
    *v18 = 0LL;
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xFB,
                     (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                     v5);
    return (unsigned int)v17;
  }
  return result;
}
