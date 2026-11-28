/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180176550
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180175E3C (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18016F158 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180176288 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180472258 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, IPopupWindow *pPopup)
{
  HRESULT hrInitDUI; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  const ACTIVATIONERROR *pError; // rax
  HRESULT ErrorMessage; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // r8
  DirectUI::Element *v14; // rsi
  unsigned int uiAction; // edx
  wchar_t *pszStringData; // r14
  HRESULT v17; // eax
  DirectUI::Element *v18; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAction; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v22; // [rsp+80h] [rbp+30h] BYREF
  DirectUI::Element *pe; // [rsp+90h] [rbp+40h] BYREF
  wchar_t *plen; // [rsp+98h] [rbp+48h] BYREF

  pe = 0LL;
  if ( this->_hrInitDUI == -2147024875 )
    this->_hrInitDUI = CDUIResourceManager::InitThread(
                         &g_resmgrActivationErrorPopupDUI,
                         this->_nThreadMode,
                         (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      hrInitDUI = DirectUI::DUIXmlParser::SetXMLFromResource(
                    ParserForThread,
                    0x2969u,
                    (HINSTANCE)&LInf,
                    (HINSTANCE)&LInf);
      if ( hrInitDUI >= 0 )
      {
        hrInitDUI = DirectUI::DUIXmlParser::CreateElement(v6, L"main", pe, 0LL, 0LL, &pe);
        if ( hrInitDUI >= 0 )
        {
          v7 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(pe, v7);
          if ( !Descendent )
            goto LABEL_25;
          pError = this->_pError;
          if ( !pError->uiExplanation && !pError->uiExplanationNoAppName )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_14;
          }
          memset(&spszAction, 0, sizeof(spszAction));
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, &spszAction);
          hrInitDUI = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, spszAction._pszStringData);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
LABEL_14:
            v11 = StrToID(L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(pe, v11);
            v14 = v12;
            if ( v12 )
            {
              hrInitDUI = 0;
              uiAction = this->_pError->uiAction;
              if ( uiAction )
              {
                pszStringData = 0LL;
                memset(&spszAction, 0, sizeof(spszAction));
                hrInitDUI = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HMODULE)&LInf,
                       uiAction,
                       v13,
                       (const wchar_t **)&plen,
                       &v22) )
                {
                  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          &spszAction,
                          plen,
                          v22);
                  pszStringData = spszAction._pszStringData;
                  hrInitDUI = v17;
                }
                if ( hrInitDUI >= 0 )
                  DirectUI::Element::SetContentString(v14, pszStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              if ( hrInitDUI >= 0 )
              {
                hrInitDUI = pPopup->SetDUIContent(pPopup, pe);
                if ( hrInitDUI >= 0 )
                {
                  v18 = pe;
                  this->_peContent = pe;
                  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                         &this->_spListener,
                                         v18,
                                         this);
                }
              }
LABEL_26:
              DirectUI::Element::Destroy(pe, 0);
              return (unsigned int)hrInitDUI;
            }
LABEL_25:
            hrInitDUI = -2147467259;
            goto LABEL_26;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x8CFu,
            "shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAction);
        }
      }
    }
  }
  return (unsigned int)hrInitDUI;
}
