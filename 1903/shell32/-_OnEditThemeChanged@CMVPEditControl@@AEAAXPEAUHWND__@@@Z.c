/*
 * XREFs of ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1803017C4
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802FE940 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802FFF80 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1803024DC (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180302E48 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnEditThemeChanged(CMVPEditControl *this, HWND hwnd)
{
  void *v4; // rcx
  HRESULT ThemeColor; // esi
  void *v6; // rcx
  void *v7; // rax
  struct _charrange v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = (void *)*((_QWORD *)this + 60);
  if ( v4 )
    CloseThemeData(v4);
  *((_QWORD *)this + 60) = OpenThemeData(hwnd, L"Edit");
  ThemeColor = -2147467259;
  memset_0((char *)this + 488, 0, 0x5CuLL);
  v6 = (void *)*((_QWORD *)this + 60);
  if ( !v6
    || (ThemeColor = GetThemeColor(v6, 1, 8, 3803, (COLORREF *)this + 119),
        GetThemeFont(*((HTHEME *)this + 60), 0LL, 1, 8, 210, (LOGFONTW *)((char *)this + 488)) < 0) )
  {
    v7 = (void *)SendMessageW(*((HWND *)this + 44), 0x31u, 0LL, 0LL);
    GetObjectW(v7, 92, (char *)this + 488);
  }
  *((_BYTE *)this + 508) = 0;
  if ( ThemeColor < 0 )
    *((_DWORD *)this + 119) = GetSysColor(17);
  if ( *((char *)this + 704) < 0 )
  {
    CMVPEditControl::_GetRestorableSelection((HWND *)this, &v8);
    CMVPEditControl::_ProtectAndSelectPromptText(this);
    CMVPEditControl::_SetSelEx(this, &v8);
  }
}
