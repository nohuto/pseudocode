/*
 * XREFs of ?Create@?$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAccountsSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18037F7B8
 * Callers:
 *     ?Register@?$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAccountsSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18037FC98 (-Register@-$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAccoun.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18016D7CC (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AccountsSettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<AccountsSettingsButton>>::Create(
        HINSTANCE__ *ppCI,
        const wchar_t *hModule,
        bool pszName,
        const DirectUI::PropertyInfo *const *fGlobal,
        unsigned int ppPI,
        DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > **cPI)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *v7; // rbx
  int v8; // edi

  *cPI = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::HAllocAndZero(0x10uLL);
  v7 = (DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    v7->__vftable = (DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> >_vtbl *)DirectUI::ClassInfo<AccountsSettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<AccountsSettingsButton>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&CLSID_OpenControlPanel,
           L"AccountsSettingsButton",
           0,
           0LL,
           0);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(v7);
    else
      *cPI = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
