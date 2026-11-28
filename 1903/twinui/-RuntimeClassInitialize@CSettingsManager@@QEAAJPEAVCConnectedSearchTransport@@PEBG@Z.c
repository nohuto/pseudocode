/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801CCC84
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801A5B04 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801CD620 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CD738 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x1801CD8E8 (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z.c)
 */

HRESULT __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        ISplashScreen *pTransport,
        const wchar_t *pszHomeRegion)
{
  bool v5; // zf
  int v6; // eax
  CSettingsManager *v7; // rcx
  bool fUseConnectedSearch; // di
  int v9; // eax
  bool fSearchOnMeteredConnection; // si
  int fTempBool; // [rsp+60h] [rbp+30h] BYREF
  unsigned int dwSafeSearch; // [rsp+78h] [rbp+48h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spTransport,
    pTransport);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchUseWeb",
              0,
              &fTempBool) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchUseWeb",
                0,
                &fTempBool) < 0 )
      goto LABEL_5;
  }
  else
  {
    this->_fUseConnectedSearchUsingDefault = 0;
  }
  this->_fUseConnectedSearch = fTempBool != 0;
LABEL_5:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchMeteredConnection",
              0,
              &fTempBool) >= 0 )
  {
    v5 = fTempBool == 0;
    this->_fSearchOnMeteredConnectionUsingDefault = 0;
    this->_fSearchOnMeteredConnection = !v5;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
              0,
              &fTempBool) >= 0 )
  {
    v5 = fTempBool == 0;
    this->_fSearchOnMeteredConnectionEvenWhenRoamingUsingDefault = 0;
    this->_fSearchOnMeteredConnectionEvenWhenRoaming = !v5;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchLocationAwareness",
              0,
              &fTempBool) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchLocationAwareness",
                0,
                &fTempBool) < 0 )
      goto LABEL_13;
  }
  else
  {
    this->_fLocationAwarenessUsingDefault = 0;
  }
  this->_fLocationAwareness = fTempBool != 0;
LABEL_13:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchShareHistory",
              0,
              &fTempBool) >= 0 )
  {
    v5 = fTempBool == 0;
    this->_fShareHistoryUsingDefault = 0;
    this->_fShareHistory = !v5;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchSafeSearch",
         &dwSafeSearch) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, pszHomeRegion);
  }
  else
  {
    this->_SafeSearch = dwSafeSearch;
    this->_fSafeSearchUsingDefault = 0;
  }
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         L"DisableLocation",
         &this->_dwGPLocationOrSensorsDisabled) >= 0
    && !this->_dwGPLocationOrSensorsDisabled )
  {
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      L"DisableLocation",
      &this->_dwGPLocationOrSensorsDisabled);
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchAnonymousMode",
              0,
              &fTempBool) >= 0 )
    this->_fCookieDeletedAndDoNotPersonalize = fTempBool != 0;
  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  if ( v6 < 0 )
  {
    fUseConnectedSearch = this->_fUseConnectedSearch;
    if ( fUseConnectedSearch )
      goto LABEL_29;
  }
  else
  {
    if ( v6 )
    {
      fUseConnectedSearch = 1;
      goto LABEL_29;
    }
    fUseConnectedSearch = 0;
  }
  CSettingsManager::_DeleteSettingsCharmStrings(v7);
LABEL_29:
  v9 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  fSearchOnMeteredConnection = v9 != 0;
  if ( v9 < 0 )
    fSearchOnMeteredConnection = this->_fSearchOnMeteredConnection;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    WinSqmSetDWORD(0LL, 11739LL, fUseConnectedSearch);
    WinSqmSetDWORD(0LL, 12409LL, fSearchOnMeteredConnection);
  }
  return CSettingsManager::_InitializeFamilySafety(this);
}
