/*
 * XREFs of ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x1801E0060
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18005A050 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180083DF4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801DFA44 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnMouseUp(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // rdi
  HWND v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 144) )
  {
    v3 = (__int64 *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
    {
      *((_BYTE *)this + 144) = 0;
      v4 = (HWND)*((_QWORD *)this + 17);
      Point = a2;
      ClientToScreen(v4, &Point);
      (*(void (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 88LL))(*v3, Point);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&EdgeUi_Invoke_Continuous_Commit, v5);
      v6 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((_QWORD *)this + 2, &v6) >= 0 )
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 96LL))(v6, (char *)this + 24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    CEdgeUiInput::_CancelMouseDrag(this);
  }
}
