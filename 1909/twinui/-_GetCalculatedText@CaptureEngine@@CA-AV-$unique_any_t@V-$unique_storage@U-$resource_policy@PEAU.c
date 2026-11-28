/*
 * XREFs of ?_GetCalculatedText@CaptureEngine@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x18023A98C
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023A628 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x1802388FC (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall CaptureEngine::_GetCalculatedText(HSTRING *a1, _QWORD *a2)
{
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*a2 + 40LL))(*a2, a1);
  if ( IsNullOrEmptyString(*a1) )
  {
    v4 = (HSTRING *)(*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*a2 + 32LL))(*a2, &string);
    v5 = v4;
    if ( a1 != v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a1,
        *v4);
      *v5 = 0LL;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  if ( IsNullOrEmptyString(*a1) )
  {
    v6 = (HSTRING *)(*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*a2 + 48LL))(*a2, &string);
    v7 = v6;
    if ( a1 != v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a1,
        *v6);
      *v7 = 0LL;
    }
    if ( string )
      WindowsDeleteString(string);
  }
  return a1;
}
