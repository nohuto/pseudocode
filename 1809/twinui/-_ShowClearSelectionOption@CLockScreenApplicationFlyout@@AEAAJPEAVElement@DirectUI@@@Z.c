/*
 * XREFs of ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028CD80
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028CBCC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803EEFF8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041C268 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_ShowClearSelectionOption(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  int AppDisplayNameFromAppId; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbp
  const WCHAR *v7; // rcx
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v14; // [rsp+58h] [rbp+20h] BYREF

  AppDisplayNameFromAppId = 0;
  v5 = StrToID(L"LockScreenRemoveApp");
  Descendent = DirectUI::Element::FindDescendent(a2, v5);
  if ( Descendent )
  {
    pv = 0LL;
    if ( *((_DWORD *)this + 5) == 1 )
    {
      v9 = *((_DWORD *)this + 153);
      if ( v9 == 1 )
      {
        v10 = 10452;
      }
      else
      {
        v10 = 10461;
        if ( v9 != 16 )
          v10 = 10453;
      }
      CoTaskMemFree(0LL);
      v8 = SHFormatResMessageArgAlloc(&_ImageBase, v10, &pv, v11);
    }
    else
    {
      if ( *((_DWORD *)this + 5) != 2 )
      {
        AppDisplayNameFromAppId = -2147418113;
LABEL_15:
        DirectUI::Element::SetLayoutPos(Descendent, 1);
        DirectUI::Element::SetVisible(Descendent, 1);
        CoTaskMemFree(pv);
        return (unsigned int)AppDisplayNameFromAppId;
      }
      CoTaskMemFree(0LL);
      v7 = (const WCHAR *)*((_QWORD *)this + 10);
      pv = 0LL;
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v7, &v14);
      if ( AppDisplayNameFromAppId < 0 )
      {
LABEL_13:
        if ( AppDisplayNameFromAppId >= 0 )
          DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)pv, 0LL);
        goto LABEL_15;
      }
      v8 = SHFormatResMessageArgAlloc(&_ImageBase, 10458LL, &pv, v14);
    }
    AppDisplayNameFromAppId = v8;
    goto LABEL_13;
  }
  return (unsigned int)AppDisplayNameFromAppId;
}
