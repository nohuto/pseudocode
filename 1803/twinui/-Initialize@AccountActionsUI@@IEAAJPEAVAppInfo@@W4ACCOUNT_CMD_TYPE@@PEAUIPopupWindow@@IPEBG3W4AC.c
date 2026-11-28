/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180300BD0
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x180300A20 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802FB328 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x180301494 (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC37C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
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
  __int64 v13; // r9
  unsigned __int16 *v14; // rsi
  __int64 v15; // rbx
  unsigned int Color; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v18; // r9
  HINSTANCE v19; // r9
  struct DirectUI::Element *v20; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_QWORD *)(a1 + 216),
             (__int64)a6,
             0xFFFFFFFFFFFFFFFFuLL,
             (__int64)a4);
  if ( result >= 0 )
  {
    v14 = a7;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_QWORD *)(a1 + 240),
               (__int64)a7,
               0xFFFFFFFFFFFFFFFFuLL,
               v13);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 280) = a5;
      *(_DWORD *)(a1 + 212) = a3;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 264), a2);
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)(a1 + 272), (__int64)a4);
      v15 = *a4;
      Color = CImmersiveColor::GetColor(0x154u);
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v15 + 200))(a4, Color);
      if ( result >= 0 )
      {
        result = *(_DWORD *)(a1 + 200);
        if ( result == -2147024875 )
        {
          result = CDUIResourceManager::InitThread(
                     &g_AccountActionsDUIResourceManager,
                     *(unsigned int *)(a1 + 204),
                     *(_DWORD *)(a1 + 208) & 2);
          *(_DWORD *)(a1 + 200) = result;
        }
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                result = DirectUI::DUIXmlParser::CreateElement(
                           ParserForThread,
                           L"main",
                           (struct DirectUI::Element *)a1,
                           0LL,
                           0LL,
                           &v20);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountProvider", a6, v18);
                  if ( v14 )
                  {
                    if ( *v14 )
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountName", v14, v19);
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
