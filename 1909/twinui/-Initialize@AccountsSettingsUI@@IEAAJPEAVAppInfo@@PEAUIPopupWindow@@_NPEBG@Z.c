/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18037E24C
 * Callers:
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18037DFBC (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801F8D58 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18037A7BC (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x18037FF7C (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180418514 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041873C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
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
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 28, (__int64)a3);
  v9 = *(_QWORD *)a3;
  Color = CImmersiveColor::GetColor(0x159u);
  result = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(v9 + 200))(a3, Color);
  if ( result >= 0 )
  {
    result = *((_DWORD *)this + 52);
    if ( result == -2147024875 )
    {
      result = CDUIResourceManager::InitThread(&g_AccountsSettingsDUIResourceManager);
      *((_DWORD *)this + 52) = result;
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
              Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 29);
              return AccountsSettingsController::Create(this, a2, a4, (struct AccountsSettingsController **)this + 29);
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
