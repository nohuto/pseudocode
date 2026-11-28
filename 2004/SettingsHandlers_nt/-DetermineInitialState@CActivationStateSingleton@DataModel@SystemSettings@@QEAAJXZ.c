/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081BB8
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180081480 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180082000 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800820DC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180082B94 (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180089F8C (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180090C14 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802120F4 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180212254 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x1802123F4 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // esi
  bool v3; // al
  HRESULT v4; // eax
  int v5; // ebp
  BOOL v6; // eax
  BOOL v7; // eax
  BOOL v8; // eax
  BOOL v9; // eax
  BOOL v10; // eax
  _DWORD *v11; // r14
  CLicensingPage *v12; // rcx
  unsigned int *v13; // rbx
  unsigned int v14; // edx
  const wchar_t *v15; // rax
  int v16; // ecx
  const wchar_t *v17; // rax
  char *v18; // rax
  DWORD v20[18]; // [rsp+20h] [rbp-48h] BYREF
  int v21; // [rsp+70h] [rbp+8h] BYREF
  DWORD pdwValue; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+80h] [rbp+18h] BYREF
  int v24; // [rsp+88h] [rbp+20h] BYREF

  *((_DWORD *)this + 472) = 0;
  *((_QWORD *)this + 240) = 0LL;
  *((_DWORD *)this + 486) = 0;
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  v2 = 1;
  v3 = (int)CProviderUtils::IsMSAConnected(&v21) >= 0 && v21 == 1;
  *((_BYTE *)this + 1968) = v3;
  v4 = SLGetWindowsInformationDWORD(L"Kernel-BrandingInfo", (DWORD *)this + 504);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v4);
    goto LABEL_66;
  }
  v6 = SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 503) >= 0
    && *((_DWORD *)this + 503);
  *((_DWORD *)this + 487) = v6;
  v7 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) >= 0 && pdwValue == 1;
  *((_DWORD *)this + 488) = v7;
  v8 = (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v23) >= 0 && v23;
  *((_DWORD *)this + 490) = v8;
  v9 = (int)WldpQueryWindowsLockdownRestriction((enum WLDP_WINDOWS_LOCKDOWN_RESTRICTION *)&v24) >= 0 && !v24;
  *((_DWORD *)this + 491) = v9;
  v10 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", v20) >= 0 && v20[0] == 1;
  v11 = (_DWORD *)((char *)this + 1972);
  *((_DWORD *)this + 489) = v10;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 1972) >= 0 )
  {
    if ( *v11 != 1 )
      goto LABEL_32;
  }
  else
  {
    *v11 = 1;
  }
  if ( (int)CProviderUtils::GetLastActivationError((int *)this + 495) < 0 )
    *((_DWORD *)this + 495) = -2147467259;
LABEL_32:
  v12 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( v12 )
  {
    CLicensingPage::SetPageBasedOnLicenseState(v12);
    v13 = (unsigned int *)*((_QWORD *)this + 26);
    memcpy_0((char *)this + 216, v13 + 2, 0x648uLL);
    v14 = *v13;
    *((_DWORD *)this + 456) = *v13;
    if ( *v11 == 1 && *((int *)this + 495) >= 0 )
      *((_DWORD *)this + 495) = *((_DWORD *)this + 455);
    if ( *((_DWORD *)this + 495) == -2143326207 )
    {
      CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(2151641089LL, (char *)this + 1980);
      v14 = *((_DWORD *)this + 456);
    }
    *((_DWORD *)this + 496) = 0;
    if ( v14 == 21 )
    {
      if ( *((_DWORD *)this + 56) == 1 )
      {
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v18 = (char *)this + 760;
      }
      else
      {
        if ( *((_DWORD *)this + 56) != 3 )
        {
          if ( *((_DWORD *)this + 56) == 7 )
          {
            *((_DWORD *)this + 472) = 130;
            *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_VOLUME";
            *((_QWORD *)this + 241) = (char *)this + 1280;
          }
          else if ( *((_DWORD *)this + 56) == 10 )
          {
            if ( *((_DWORD *)this + 55) == 8 )
            {
              v16 = 129;
              *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
              *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
              v17 = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
            }
            else
            {
              v17 = L"SystemSettings_Activation_EXPIRING_TBL";
              v16 = 136;
            }
            *((_DWORD *)this + 472) = v16;
            *((_QWORD *)this + 240) = v17;
            *((_QWORD *)this + 241) = (char *)this + 1280;
          }
          else
          {
            SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
          }
          goto LABEL_66;
        }
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v18 = (char *)this + 240;
      }
      *((_QWORD *)this + 241) = v18;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 472) = 2177;
    }
    else
    {
      if ( v14 == 26 )
      {
        WinSqmSetDWORD(0LL, 9402LL, 26LL);
        *((_DWORD *)this + 472) = 3;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        v15 = L"SystemSettings_Activation_TOKEN";
      }
      else
      {
        if ( v14 != 30 )
        {
          if ( v14 == 31 )
          {
            if ( *((_DWORD *)this + 54) == 18 )
              v2 = 2;
            else
              *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_IA_HELP";
            *((_DWORD *)this + 472) = v2;
          }
          else if ( *v11 == 3 )
          {
            *((_DWORD *)this + 472) = 162;
          }
          else
          {
            SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v14);
          }
          goto LABEL_66;
        }
        WinSqmSetDWORD(0LL, 9402LL, 30LL);
        v15 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
        *((_DWORD *)this + 472) = 160;
      }
      *((_QWORD *)this + 237) = v15;
    }
  }
  else
  {
    CProviderUtils::LogError(-2147467259, 0x1C22u);
  }
LABEL_66:
  if ( v5 < 0 )
    CProviderUtils::LogError(v5, 0x1C22u);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  return (unsigned int)v5;
}
