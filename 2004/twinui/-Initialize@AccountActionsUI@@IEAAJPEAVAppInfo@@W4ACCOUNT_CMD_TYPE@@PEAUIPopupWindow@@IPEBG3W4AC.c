/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180356530
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x180356384 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18000AEAC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18000B564 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18000BFA0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000C190 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800108C0 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x180350570 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x180356E2C (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 */

int __fastcall AccountActionsUI::Initialize(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 *a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int result; // eax
  unsigned __int16 *v13; // rsi
  __int64 v14; // rbx
  unsigned int Color; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v17; // r9
  HINSTANCE v18; // r9
  struct DirectUI::Element *v19; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 224,
             (__int64)a6,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    v13 = a7;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 248,
               (__int64)a7,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 288) = a5;
      *(_DWORD *)(a1 + 220) = a3;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 272), a2);
      Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)(a1 + 280), (__int64)a4);
      v14 = *a4;
      Color = CImmersiveColor::GetColor(0x159u);
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v14 + 200))(a4, Color);
      if ( result >= 0 )
      {
        result = *(_DWORD *)(a1 + 208);
        if ( result == -2147024875 )
        {
          result = CDUIResourceManager::InitThread((__int64)g_AccountActionsDUIResourceManager, *(_DWORD *)(a1 + 212));
          *(_DWORD *)(a1 + 208) = result;
        }
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                result = DirectUI::DUIXmlParser::CreateElement(
                           ParserForThread,
                           L"main",
                           (struct DirectUI::Element *)a1,
                           0LL,
                           0LL,
                           &v19);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountProvider", a6, v17);
                  if ( v13 )
                  {
                    if ( *v13 )
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountName", v13, v18);
                  }
                  return AccountActionsUI::_EnableActionButtons(a1, a8);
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
