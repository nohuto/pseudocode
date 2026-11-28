/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1803EED50
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1803F02AC (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC37C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1803EEFB8 (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1803EF6EC (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x1803F056C (-GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z.c)
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1803F05C0 (-GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r14
  int SettingsProvider; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v10; // r9
  HINSTANCE v11; // r9
  const unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned int v16; // esi
  struct DirectUI::Element *v17; // r12
  struct ISettingsCollection *v18; // rbx
  PermissionsUI *v19; // rcx
  struct DirectUI::Element *v20; // [rsp+30h] [rbp-20h] BYREF
  struct ISetting *v21; // [rsp+38h] [rbp-18h] BYREF
  struct ISettingsCollection *v22; // [rsp+40h] [rbp-10h] BYREF
  struct ISettingsProvider *v23; // [rsp+48h] [rbp-8h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp+48h] BYREF
  int v25; // [rsp+A0h] [rbp+50h] BYREF
  char v26; // [rsp+A8h] [rbp+58h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_PermissionsDUIResourceManager);
    SettingsProvider = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"permission", 0LL, v7, 0LL, &v20);
    if ( SettingsProvider >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v20, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v10);
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v12 )
      {
        DUI_SetDescendentElementTextAndAccName(v20, L"ePermissionDescription", v12, v11);
      }
      else
      {
        v13 = StrToID(L"ePermissionDescription");
        v14 = DirectUI::Element::FindDescendent(v20, v13);
        if ( v14 )
          DirectUI::Element::SetVisible(v14, 0);
      }
      v23 = 0LL;
      v22 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      SettingsProvider = PermissionsProvider::GetSettingsProvider(a2, &v23);
      if ( SettingsProvider >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        SettingsProvider = PermissionsProvider::GetSettingsCollection(a2, &v22);
        if ( SettingsProvider >= 0 )
          SettingsProvider = (*(__int64 (__fastcall **)(struct ISettingsCollection *, LPOLESTR *))(*(_QWORD *)v22 + 32LL))(
                               v22,
                               &lpsz);
      }
      v15 = StrToID(L"ePermissionSettingsSection");
      v16 = 0;
      v17 = DirectUI::Element::FindDescendent(v20, v15);
      if ( SettingsProvider < 0 )
        goto LABEL_22;
      do
      {
        if ( v16 >= (unsigned int)lpsz )
          break;
        v21 = 0LL;
        v18 = v22;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        SettingsProvider = (*(__int64 (__fastcall **)(struct ISettingsCollection *, _QWORD, struct ISetting **))(*(_QWORD *)v18 + 40LL))(
                             v18,
                             v16,
                             &v21);
        if ( SettingsProvider >= 0 )
        {
          SettingsProvider = PermissionsUI::AddSettingToPermissions(v19, v21, v23, v17);
          if ( SettingsProvider >= 0
            && (*(int (__fastcall **)(struct ISetting *, char *, int *))(*(_QWORD *)v21 + 56LL))(v21, &v26, &v25) >= 0
            && v25 )
          {
            PermissionsUI::ShowGroupPolicyMessage(this);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        ++v16;
      }
      while ( SettingsProvider >= 0 );
      if ( SettingsProvider < 0 )
LABEL_22:
        DirectUI::Element::Destroy(v20, 0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( SettingsProvider >= 0 )
      {
        SettingsProvider = DirectUI::Element::Add(v7, v20);
        if ( SettingsProvider >= 0 && StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
          DirectUI::Element::SetID(v20, (const unsigned __int16 *)lpsz);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)SettingsProvider;
}
