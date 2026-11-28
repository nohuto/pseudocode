/*
 * XREFs of ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x180068040
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180026A10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall CEdgeUiManager::OnShellHookMessage(CEdgeUiManager *this, __int64 a2, HWND a3)
{
  HWND ForegroundWindow; // rax
  char v5; // si
  char v6; // di
  HWND LastActivePopup; // rax
  char v8; // al
  WCHAR ClassName[256]; // [rsp+30h] [rbp-218h] BYREF

  ForegroundWindow = a3;
  if ( !a3 )
    ForegroundWindow = GetForegroundWindow();
  v5 = *((_BYTE *)this + 149);
  v6 = *((_BYTE *)this + 150);
  LastActivePopup = GetLastActivePopup(ForegroundWindow);
  if ( GetClassNameW(LastActivePopup, ClassName, 256) <= 0 )
  {
    v8 = *((_BYTE *)this + 149);
  }
  else
  {
    *((_BYTE *)this + 150) = CompareStringOrdinal(ClassName, -1, L"FSIAWebControlHostClass", -1, 1) == 2;
    v8 = CompareStringOrdinal(ClassName, -1, L"Shell_SystemDialog", -1, 1) == 2;
    *((_BYTE *)this + 149) = v8;
  }
  if ( v8 != v5 || *((_BYTE *)this + 150) != v6 )
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 88, 1u);
  return 0LL;
}
