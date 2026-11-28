/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18001BC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18001C080 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18001C150 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  unsigned __int64 v4; // rdi
  bool IsPointInWindow; // al
  bool v6; // bp
  int v7; // esi
  bool v8; // cl
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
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
      v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 8);
      v12 = 0LL;
      if ( (**v9)(v9, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v12) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 80LL))(
          v12,
          a1 & ((unsigned __int128)-(__int128)v4 >> 64));
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)(a1 - 24), 0);
        if ( *(_QWORD *)(v4 + 168) )
        {
          KillTimer(*(HWND *)(v4 + 136), 1uLL);
          *(_QWORD *)(v4 + 168) = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( !v7 || !v6 )
    {
      v10 = *(_QWORD *)(a1 + 80);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  else if ( !*(_BYTE *)(a1 + 123) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 112) )
  {
    *(_BYTE *)(a1 + 123) = 1;
  }
  return 0LL;
}
