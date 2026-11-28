/*
 * XREFs of _lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator() @ 0x18031DEF8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_edc42f1a8ca9750e26c8e1f23393eccb___1_Windows::UI::Popups::IUICommand_____ptr64_::Invoke @ 0x18031EBD0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18031EBD0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BD58C (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031D764 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

__int64 __fastcall lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator()(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v10 = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, &v10);
  v5 = v4;
  if ( v10 && v4 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v7);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v7, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 96LL))(v9, &v8);
        if ( v5 >= 0 )
          *(_DWORD *)(a1[1] + 80LL) = v8;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return (unsigned int)v5;
}
