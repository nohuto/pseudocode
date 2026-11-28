/*
 * XREFs of ?OnShowWindowPolicy@TabletModePositionerManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@@Z @ 0x18041A600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::OnShowWindowPolicy(
        TabletModePositionerManager *this,
        HWND__ *window,
        unsigned int showCommand,
        unsigned int *shellShowCommand,
        tagRECT *arrangeRect)
{
  __int64 v9; // rbx
  HRESULT v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellPositionerWindowingDelegationHandler> handler; // [rsp+40h] [rbp+8h] BYREF

  *shellShowCommand = 0;
  SetRectEmpty(arrangeRect);
  handler.ptr_ = 0LL;
  v9 = *(_QWORD *)&this->gap50;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  v10 = (*(__int64 (__fastcall **)(__int64, HWND__ *, GUID *, GUID *, Microsoft::WRL::ComPtr<IShellPositionerWindowingDelegationHandler> *))(*(_QWORD *)v9 + 88LL))(
          v9,
          window,
          &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
          &GUID_bfb5cdb3_5571_4e1f_9541_a1e9fa66b59a,
          &handler);
  if ( v10 >= 0 )
    handler.ptr_->ShowWindowAttempted(handler.ptr_, window, showCommand, shellShowCommand);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA2u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  return 0LL;
}
