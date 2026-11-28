/*
 * XREFs of ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801DB608
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180069230 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?CancelMouseDrag@CEdgeUiInput@@UEAAJXZ @ 0x1801DB110 (-CancelMouseDrag@CEdgeUiInput@@UEAAJXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801DBA58 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801DBC8C (-_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CancelDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801DB5B0 (-_CancelDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::_CancelMouseDrag(CEdgeUiInput *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &EdgeUi_Invoke_Continuous_Cancel,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return CEdgeUiInput::_CancelDrag(this);
}
