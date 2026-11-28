/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1802FD790
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802FD510 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802FA40C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1802FF440 (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803AC4DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __fastcall AccountsSettingsUI::Initialize(
        AccountsSettingsUI *this,
        struct AppInfo *a2,
        struct IPopupWindow *a3,
        bool a4,
        unsigned __int16 *a5)
{
  __int64 v9; // rbx
  unsigned int Color; // eax
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 27, (__int64)a3);
  v9 = *(_QWORD *)a3;
  Color = CImmersiveColor::GetColor(0x154u);
  result = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(v9 + 200))(a3, Color);
  if ( result >= 0 )
  {
    result = *((_DWORD *)this + 50);
    if ( result == -2147024875 )
    {
      result = CDUIResourceManager::InitThread(
                 &g_AccountsSettingsDUIResourceManager,
                 *((unsigned int *)this + 51),
                 *((_DWORD *)this + 52) & 2);
      *((_DWORD *)this + 50) = result;
    }
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
        if ( result >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager);
          if ( ParserForThread )
          {
            result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v13);
            if ( result >= 0 )
            {
              DUI_SetElementStringProperty(v13, DirectUI::Element::AccNameProp, a5, 0LL);
              Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 28);
              return AccountsSettingsController::Create(this, a2, a4, (struct AccountsSettingsController **)this + 28);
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
  return result;
}
