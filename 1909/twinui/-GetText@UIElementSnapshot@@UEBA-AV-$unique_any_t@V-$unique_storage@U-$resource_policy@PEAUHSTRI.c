/*
 * XREFs of ?GetText@UIElementSnapshot@@UEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180245D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1801505E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?HStringFromBSTR@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@Z @ 0x180238850 (-HStringFromBSTR@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     ??$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA?AV?$ComPtr@UIUIAutomationTextPattern@@@WRL@Microsoft@@HH@Z @ 0x180245230 (--$_TryGetPattern@UIUIAutomationTextPattern@@@UIElementSnapshot@@AEBA-AV-$ComPtr@UIUIAutomationT.c)
 */

// Hidden C++ exception states: #wind=3
HSTRING *__fastcall UIElementSnapshot::GetText(__int64 a1, HSTRING *a2)
{
  OLECHAR *v3; // rdx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, BSTR *); // rdi
  int v9; // eax
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF
  BSTR bstrString; // [rsp+68h] [rbp+38h] BYREF

  v11[1] = -2LL;
  UIElementSnapshot::_TryGetPattern<IUIAutomationTextPattern>(a1, v11);
  v3 = 0LL;
  bstrString = 0LL;
  v4 = v11[0];
  if ( v11[0] )
  {
    v13 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11[0] + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = v5(v4, &v13);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    v7 = v13;
    if ( v13 )
    {
      v8 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v13 + 96LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &bstrString,
        0LL);
      v9 = v8(v7, 0xFFFFFFFFLL, &bstrString);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x75,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp",
          (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v3 = bstrString;
  }
  HStringFromBSTR(a2, v3);
  if ( bstrString )
    SysFreeString(bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return a2;
}
