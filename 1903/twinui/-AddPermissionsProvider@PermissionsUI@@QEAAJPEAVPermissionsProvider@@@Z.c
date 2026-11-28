/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x180454828
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x180455F40 (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x180454AE4 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1804552E4 (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x18045624C (-GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z.c)
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1804562C8 (-GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, PermissionsProvider *pProvider)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r14
  int SettingsProvider; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE__ *v10; // r9
  HINSTANCE__ *v11; // r9
  wchar_t *pszDescription; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned int v16; // esi
  DirectUI::Element *v17; // r12
  ISettingsCollection *ptr; // rbx
  PermissionsUI *v19; // rcx
  DirectUI::Element *pePermission; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISetting> spSetting; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ISettingsProvider> spSettingsProvider; // [rsp+48h] [rbp-8h] BYREF
  wchar_t *pszClsid; // [rsp+98h] [rbp+48h] BYREF
  int fGPControlled; // [rsp+A0h] [rbp+50h] BYREF
  int fEnabled; // [rsp+A8h] [rbp+58h] BYREF

  if ( !pProvider )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_PermissionsDUIResourceManager);
    SettingsProvider = DirectUI::DUIXmlParser::CreateElement(
                         ParserForThread,
                         L"permission",
                         0LL,
                         v7,
                         0LL,
                         &pePermission);
    if ( SettingsProvider >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(pePermission, L"ePermissionTitle", pProvider->_pszTitle, v10);
      pszDescription = pProvider->_pszDescription;
      if ( pszDescription )
      {
        DUI_SetDescendentElementTextAndAccName(pePermission, L"ePermissionDescription", pszDescription, v11);
      }
      else
      {
        v13 = StrToID(L"ePermissionDescription");
        v14 = DirectUI::Element::FindDescendent(pePermission, v13);
        if ( v14 )
          DirectUI::Element::SetVisible(v14, 0);
      }
      spSettingsProvider.ptr_ = 0LL;
      spSettingsCollection.ptr_ = 0LL;
      LODWORD(pszClsid) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsProvider);
      SettingsProvider = PermissionsProvider::GetSettingsProvider(pProvider, &spSettingsProvider.ptr_);
      if ( SettingsProvider >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
        SettingsProvider = PermissionsProvider::GetSettingsCollection(pProvider, &spSettingsCollection.ptr_);
        if ( SettingsProvider >= 0 )
          SettingsProvider = spSettingsCollection.ptr_->GetCount(spSettingsCollection.ptr_, (unsigned int *)&pszClsid);
      }
      v15 = StrToID(L"ePermissionSettingsSection");
      v16 = 0;
      v17 = DirectUI::Element::FindDescendent(pePermission, v15);
      if ( SettingsProvider < 0 )
        goto LABEL_22;
      do
      {
        if ( v16 >= (unsigned int)pszClsid )
          break;
        spSetting.ptr_ = 0LL;
        ptr = spSettingsCollection.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSetting);
        SettingsProvider = ptr->GetAt(ptr, v16, &spSetting.ptr_);
        if ( SettingsProvider >= 0 )
        {
          SettingsProvider = PermissionsUI::AddSettingToPermissions(v19, spSetting.ptr_, spSettingsProvider.ptr_, v17);
          if ( SettingsProvider >= 0
            && spSetting.ptr_->IsEnabled(spSetting.ptr_, &fEnabled, &fGPControlled) >= 0
            && fGPControlled )
          {
            PermissionsUI::ShowGroupPolicyMessage(this);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSetting);
        ++v16;
      }
      while ( SettingsProvider >= 0 );
      if ( SettingsProvider < 0 )
LABEL_22:
        DirectUI::Element::Destroy(pePermission, 0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsCollection);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSettingsProvider);
      if ( SettingsProvider >= 0 )
      {
        SettingsProvider = DirectUI::Element::Add(v7, pePermission);
        if ( SettingsProvider >= 0 && StringFromCLSID(&pProvider->_clsid, &pszClsid) >= 0 )
          DirectUI::Element::SetID(pePermission, pszClsid);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)SettingsProvider;
}
