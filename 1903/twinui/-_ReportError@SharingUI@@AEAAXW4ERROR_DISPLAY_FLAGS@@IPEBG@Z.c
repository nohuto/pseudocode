/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803B03B4
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803AEC14 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803B0C9C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803B0D1C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803B0EB8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803B1238 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

void __fastcall SharingUI::_ReportError(
        SharingUI *this,
        ERROR_DISPLAY_FLAGS edf,
        UINT nErrorResId,
        wchar_t *pszErrorText)
{
  char v6; // si
  int StringWithSourceTitle; // edi
  int v9; // ebp
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  SharingUI *v15; // rcx
  DirectUI::Element *v16; // r14
  wchar_t *v17; // rdx
  int v18; // esi
  const wchar_t *v19; // rcx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  DirectUI::Element *peErrorContainer; // [rsp+40h] [rbp-258h] BYREF
  WCHAR szErrorText[256]; // [rsp+50h] [rbp-248h] BYREF

  v6 = edf;
  SharingUI::_StopTimers(this);
  StringWithSourceTitle = 0;
  peErrorContainer = 0LL;
  v9 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    v10 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              &g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &peErrorContainer);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_20;
    v12 = StrToID(L"eDescription");
    v13 = DirectUI::Element::FindDescendent(peErrorContainer, v12);
    SharingUI::_UpdateDescription(this, v13);
    v14 = StrToID(L"eInlineErrorText");
    v15 = (SharingUI *)peErrorContainer;
  }
  else
  {
    v14 = StrToID(L"eGeneralErrorText");
    v15 = this;
  }
  v16 = DirectUI::Element::FindDescendent(v15, v14);
  if ( !pszErrorText )
  {
    if ( (v6 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                this->_st,
                                this->_spszSourceAppID._psz,
                                this->_hwndSource,
                                Short,
                                nErrorResId,
                                szErrorText);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, nErrorResId, szErrorText, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_13:
        v17 = szErrorText;
        goto LABEL_14;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_20;
    goto LABEL_13;
  }
  v17 = pszErrorText;
LABEL_14:
  DirectUI::Element::SetContentString(v16, v17);
  if ( (v6 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo(this, peErrorContainer);
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = v6 & 4;
    v19 = L"eMainView";
    if ( !v9 )
      v19 = L"eGeneralError";
    v20 = StrToID(v19);
    v21 = DirectUI::Element::FindDescendent(this, v20);
    SharingUI::_TransitionViewTo(this, v21, v18 != 0);
  }
LABEL_20:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0z(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_InvokeToErrorShown_Stop,
      (const _GUID *)this->_spszSourceAppID._psz);
}
