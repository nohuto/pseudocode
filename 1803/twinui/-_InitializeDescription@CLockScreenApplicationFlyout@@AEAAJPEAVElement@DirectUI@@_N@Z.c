/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18021D5CC
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18021D7C0 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18021CB70 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803AC4DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1803D0588 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  int AppDisplayNameFromAppId; // ebx
  UINT v9; // edx
  struct DirectUI::Element *v11; // [rsp+20h] [rbp-448h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-440h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t v14[264]; // [rsp+240h] [rbp-228h] BYREF

  v6 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  AppDisplayNameFromAppId = ElementCast<DirectUI::Element>((__int64)Descendent, (__int64 *)&v11);
  if ( AppDisplayNameFromAppId >= 0 )
  {
    DirectUI::Element::SetLayoutPos(v11, 4 * a3 - 3);
    if ( a3 )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10462;
        if ( *((_DWORD *)this + 153) != 16 )
          v9 = 10457;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 260) - 1) <= 0x103 )
      {
        AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(*((PCWSTR *)this + 10), (unsigned __int16 **)&pv);
        if ( AppDisplayNameFromAppId >= 0 )
        {
          AppDisplayNameFromAppId = StringCchPrintfW(v14, 260LL, (const unsigned __int16 *)Buffer, pv);
          if ( AppDisplayNameFromAppId >= 0 )
            AppDisplayNameFromAppId = DUI_SetElementStringProperty(v11, DirectUI::Element::ContentProp, v14, 0LL);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
