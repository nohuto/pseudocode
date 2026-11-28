/*
 * XREFs of ?SaveAdvancedSettings@CachedShellState@@QEAAXXZ @ 0x18027EF28
 * Callers:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800887F4 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x18027EEE0 (-Install_AdvancedShellSettings@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall CachedShellState::SaveAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rdi
  BYTE Data[8]; // [rsp+30h] [rbp-10h] BYREF

  if ( this != (CachedShellState *)&CachedShellState::s_cssDefault )
  {
    LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
    v3 = v2;
    if ( v2 )
    {
      *(_DWORD *)Data = 2 - ((*(_BYTE *)(*((_QWORD *)this + 1) + 4LL) & 1) != 0);
      RegSetValueExW(v2, L"Hidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x10u) >> 4;
      RegSetValueExW(v3, L"ShowCompColor", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (unsigned __int8)(~(unsigned __int8)*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 2) >> 1;
      RegSetValueExW(v3, L"HideFileExt", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x100u) >> 8;
      RegSetValueExW(v3, L"DontPrettyPath", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x800u) >> 11;
      RegSetValueExW(v3, L"ShowInfoTip", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x1000u) >> 12;
      RegSetValueExW(v3, L"HideIcons", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x400u) >> 10;
      RegSetValueExW(v3, L"MapNetDrvBtn", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x2000u) >> 13;
      RegSetValueExW(v3, L"WebView", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x4000u) >> 14;
      RegSetValueExW(v3, L"Filter", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) & 0x8000u) >> 15;
      RegSetValueExW(v3, L"ShowSuperHidden", 0, 4u, Data, 4u);
      *(_DWORD *)Data = *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) & 1;
      RegSetValueExW(v3, L"SeparateProcess", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) & 8u) >> 3;
      RegSetValueExW(v3, L"AutoCheckSelect", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) & 0x10u) >> 4;
      RegSetValueExW(v3, L"IconsOnly", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) & 0x20u) >> 5;
      RegSetValueExW(v3, L"ShowTypeOverlay", 0, 4u, Data, 4u);
      *(_DWORD *)Data = (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) & 0x40u) >> 6;
      RegSetValueExW(v3, L"ShowStatusBar", 0, 4u, Data, 4u);
      RegCloseKey(v3);
    }
  }
}
