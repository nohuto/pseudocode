/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_edc42f1a8ca9750e26c8e1f23393eccb___1_Windows::UI::Popups::IUICommand_____ptr64_::Invoke @ 0x18014F120
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800F8E10 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator() @ 0x18014EB20 (_lambda_edc42f1a8ca9750e26c8e1f23393eccb_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_edc42f1a8ca9750e26c8e1f23393eccb___1_Windows::UI::Popups::IUICommand_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator()((Microsoft::WRL::WeakRef *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
