/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803DC5B4
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803DAEC4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803B6FC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803DCDC0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803DCE60 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803DCFDC (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803DD2D8 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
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
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  SharingUI *v16; // rcx
  DirectUI::Element *v17; // r14
  wchar_t *v18; // rdx
  int v19; // esi
  const wchar_t *v20; // rcx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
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
      goto LABEL_22;
    v13 = StrToID(L"eDescription");
    v14 = DirectUI::Element::FindDescendent(peErrorContainer, v13);
    SharingUI::_UpdateDescription(this, v14);
  }
  if ( (v6 & 1) != 0 )
  {
    v15 = StrToID(L"eInlineErrorText");
    v16 = (SharingUI *)peErrorContainer;
  }
  else
  {
    v15 = StrToID(L"eGeneralErrorText");
    v16 = this;
  }
  v17 = DirectUI::Element::FindDescendent(v16, v15);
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
      if ( (unsigned int)(LoadStringW((HINSTANCE)&LInf, nErrorResId, szErrorText, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_15:
        v18 = szErrorText;
        goto LABEL_16;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v18 = pszErrorText;
LABEL_16:
  DirectUI::Element::SetContentString(v17, v18);
  if ( (v6 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo(this, peErrorContainer);
  if ( StringWithSourceTitle >= 0 )
  {
    v19 = v6 & 4;
    v20 = L"eMainView";
    if ( !v9 )
      v20 = L"eGeneralError";
    v21 = StrToID(v20);
    v22 = DirectUI::Element::FindDescendent(this, v21);
    SharingUI::_TransitionViewTo(this, v22, v19 != 0);
  }
LABEL_22:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z(v12, &PerfTrack_Share_InvokeToErrorShown_Stop, this->_spszSourceAppID._psz);
}
