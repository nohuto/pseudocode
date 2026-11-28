/*
 * XREFs of _lambda_542782c0e13c5319b7bbfd75906054ec_::operator() @ 0x18013BBF0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_542782c0e13c5319b7bbfd75906054ec___1_Windows::UI::Popups::IUICommand___::Invoke @ 0x18013BE20 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013BE20.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall lambda_542782c0e13c5319b7bbfd75906054ec_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1[1] + 16LL) = 2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_UnpinItem_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_UnpinItem_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return v4;
}
