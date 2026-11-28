/*
 * XREFs of ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F6CB4
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18005D090 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ @ 0x1801F67F0 (-CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z @ 0x1801F7348 (-_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801F7574 (-_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801F7678 (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::_CancelTouchDrag(CEdgeUiInput *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&EdgeUi_Invoke_Continuous_Cancel, v3);
    v4 = *((_QWORD *)this + 12);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
    }
  }
  return CEdgeUiInput::_CancelDrag(this);
}
