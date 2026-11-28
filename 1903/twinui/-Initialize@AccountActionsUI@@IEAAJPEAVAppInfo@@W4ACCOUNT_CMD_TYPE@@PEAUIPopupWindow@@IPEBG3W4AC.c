/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18038279C
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1803825FC (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801FA248 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18037C890 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x18038308C (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

HRESULT __fastcall AccountActionsUI::Initialize(
        AccountActionsUI *this,
        AppInfo *pAppInfo,
        ACCOUNT_CMD_TYPE eType,
        ISplashScreen *pHostWindow,
        unsigned int uiAccountIndex,
        wchar_t *pszProviderName,
        wchar_t *pszUserName,
        ACCOUNT_ACTION actions)
{
  HRESULT result; // eax
  const wchar_t *v13; // rsi
  IPopupWindow_vtbl *v14; // rbx
  unsigned int Color; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE__ *v17; // r9
  HINSTANCE__ *v18; // r9
  DirectUI::Element *pe; // [rsp+58h] [rbp+10h] BYREF

  if ( !pAppInfo || !pHostWindow )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszResource,
             pszProviderName,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    v13 = pszUserName;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &this->_spszIdentity,
               pszUserName,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      this->_uiAccountIndex = uiAccountIndex;
      this->_eType = eType;
      Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
        (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spHostWindow,
        pHostWindow);
      v14 = (IPopupWindow_vtbl *)pHostWindow->__vftable;
      Color = CImmersiveColor::GetColor(0x159u);
      result = v14->put_BackgroundColor((IPopupBase *)pHostWindow, Color);
      if ( result >= 0 )
      {
        result = this->_hrInitDUI;
        if ( result == -2147024875 )
        {
          result = CDUIResourceManager::InitThread(
                     &g_AccountActionsDUIResourceManager,
                     this->_nThreadMode,
                     (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
          this->_hrInitDUI = result;
        }
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread(&g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &pe);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName(this, L"eAccountProvider", pszProviderName, v17);
                  if ( v13 )
                  {
                    if ( *v13 )
                      DUI_SetDescendentElementTextAndAccName(this, L"eAccountName", v13, v18);
                  }
                  return AccountActionsUI::_EnableActionButtons(this, actions);
                }
              }
              else
              {
                return -2147467259;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
