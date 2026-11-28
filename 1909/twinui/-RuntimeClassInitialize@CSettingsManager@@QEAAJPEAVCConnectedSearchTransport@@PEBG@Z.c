/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801CB774
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801A4354 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801CC110 (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CC228 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 *     ?_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z @ 0x1801CC3D8 (-_LoadSafeSearchSettingForRestrictedCountries@CSettingsManager@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const unsigned __int16 *a3)
{
  bool v5; // zf
  int v6; // eax
  CSettingsManager *v7; // rcx
  unsigned __int8 v8; // di
  int v9; // eax
  unsigned __int8 v10; // si
  int v12; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+48h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 2, (__int64)a2);
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchUseWeb",
              0,
              &v12) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchUseWeb",
                0,
                &v12) < 0 )
      goto LABEL_5;
  }
  else
  {
    *((_BYTE *)this + 101) = 0;
  }
  *((_BYTE *)this + 88) = v12 != 0;
LABEL_5:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnection",
              0,
              &v12) >= 0 )
  {
    v5 = v12 == 0;
    *((_BYTE *)this + 102) = 0;
    *((_BYTE *)this + 89) = !v5;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
              0,
              &v12) >= 0 )
  {
    v5 = v12 == 0;
    *((_BYTE *)this + 103) = 0;
    *((_BYTE *)this + 90) = !v5;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchLocationAwareness",
              0,
              &v12) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchLocationAwareness",
                0,
                &v12) < 0 )
      goto LABEL_13;
  }
  else
  {
    *((_BYTE *)this + 104) = 0;
  }
  *((_BYTE *)this + 91) = v12 != 0;
LABEL_13:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchShareHistory",
              0,
              &v12) >= 0 )
  {
    v5 = v12 == 0;
    *((_BYTE *)this + 105) = 0;
    *((_BYTE *)this + 92) = !v5;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         &v13) < 0 )
  {
    CSettingsManager::_LoadSafeSearchSettingForRestrictedCountries(this, a3);
  }
  else
  {
    *((_DWORD *)this + 24) = v13;
    *((_BYTE *)this + 106) = 0;
  }
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         (const WCHAR *)L"DisableLocation",
         (unsigned int *)this + 27) >= 0
    && !*((_DWORD *)this + 27) )
  {
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      (const WCHAR *)L"DisableLocation",
      (unsigned int *)this + 27);
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchAnonymousMode",
              0,
              &v12) >= 0 )
    *((_BYTE *)this + 100) = v12 != 0;
  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  if ( v6 < 0 )
  {
    v8 = *((_BYTE *)this + 88);
    if ( v8 )
      goto LABEL_29;
  }
  else
  {
    if ( v6 )
    {
      v8 = 1;
      goto LABEL_29;
    }
    v8 = 0;
  }
  CSettingsManager::_DeleteSettingsCharmStrings(v7);
LABEL_29:
  v9 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v10 = v9 != 0;
  if ( v9 < 0 )
    v10 = *((_BYTE *)this + 89);
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    WinSqmSetDWORD(0LL, 11739LL, v8);
    WinSqmSetDWORD(0LL, 12409LL, v10);
  }
  return CSettingsManager::_InitializeFamilySafety(this);
}
