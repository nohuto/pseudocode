/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180011D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800121B8 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180012288 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  unsigned __int64 v4; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v4 = a1 - 24;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v6 = IsPointInWindow;
    v7 = a2 & 1;
    v8 = !v7 && IsPointInWindow;
    *(_BYTE *)(a1 + 126) = v8;
    if ( !v8 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 8))(
             *(_QWORD *)(a1 - 8),
             &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(
          v10,
          a1 & ((unsigned __int128)-(__int128)v4 >> 64));
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)(a1 - 24), 0);
        if ( *(_QWORD *)(v4 + 168) )
        {
          KillTimer(*(HWND *)(v4 + 136), 1uLL);
          *(_QWORD *)(v4 + 168) = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    if ( !v7 || !v6 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
