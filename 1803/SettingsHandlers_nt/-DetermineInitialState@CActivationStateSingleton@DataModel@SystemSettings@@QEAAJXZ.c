/*
 * XREFs of ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C884C
 * Callers:
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800CB7B0 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800CD760 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800310F0 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z @ 0x180076378 (-SLIsCurrentInstalledProductKeyDefaultKey@@YAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800C8CB4 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1800C907C (-DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800CF718 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18024CB3C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x18024CE34 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024D0E0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  BOOL *v1; // rsi
  int v3; // edi
  BOOL v4; // eax
  HRESULT IsMSAConnected; // eax
  int v6; // esi
  BOOL v7; // eax
  BOOL v8; // eax
  BOOL v9; // eax
  BOOL v10; // eax
  _DWORD *v11; // r14
  CLicensingPage *v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // r8
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int64 v17; // r9
  __int128 v18; // xmm1
  unsigned int v19; // edx
  const wchar_t *v20; // rax
  int v21; // ecx
  const wchar_t *v22; // rax
  char *v23; // rax
  int v25; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwValue; // [rsp+58h] [rbp+10h] BYREF
  int v27; // [rsp+60h] [rbp+18h] BYREF
  DWORD v28; // [rsp+68h] [rbp+20h] BYREF

  *((_DWORD *)this + 472) = 0;
  *((_QWORD *)this + 240) = 0LL;
  v1 = (BOOL *)((char *)this + 1940);
  *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_MANUFACTURER";
  *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409";
  v3 = 1;
  v4 = (int)SLIsCurrentInstalledProductKeyDefaultKey((int *)this + 485) >= 0 && *v1;
  *v1 = v4;
  IsMSAConnected = CProviderUtils::IsMSAConnected(&v25);
  v6 = IsMSAConnected;
  if ( IsMSAConnected < 0 )
    goto LABEL_6;
  *((_BYTE *)this + 1960) = v25 == 1;
  IsMSAConnected = SLGetWindowsInformationDWORD(L"Kernel-BrandingInfo", (DWORD *)this + 502);
  v6 = IsMSAConnected;
  if ( IsMSAConnected < 0 )
    goto LABEL_6;
  v7 = SLGetWindowsInformationDWORD(L"Security-SPP-StoreUpgradeTargetEditions", (DWORD *)this + 501) >= 0
    && *((_DWORD *)this + 501);
  *((_DWORD *)this + 486) = v7;
  v8 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue) >= 0 && pdwValue == 1;
  *((_DWORD *)this + 487) = v8;
  v9 = (int)WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v27) >= 0 && v27;
  *((_DWORD *)this + 489) = v9;
  v10 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowOSReactivation", &v28) >= 0 && v28 == 1;
  v11 = (_DWORD *)((char *)this + 1964);
  *((_DWORD *)this + 488) = v10;
  if ( (int)SLIsWindowsGenuineLocal((char *)this + 1964) >= 0 )
  {
    if ( *v11 != 1 )
      goto LABEL_28;
  }
  else
  {
    *v11 = 1;
  }
  IsMSAConnected = CProviderUtils::GetLastActivationError((int *)this + 493);
  v6 = IsMSAConnected;
  if ( IsMSAConnected < 0 )
  {
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsMSAConnected);
    goto LABEL_66;
  }
LABEL_28:
  v12 = (CLicensingPage *)*((_QWORD *)this + 26);
  if ( v12 )
  {
    CLicensingPage::SetPageBasedOnLicenseState(v12);
    v13 = (_DWORD *)*((_QWORD *)this + 26);
    v14 = 12LL;
    v15 = (_OWORD *)((char *)this + 216);
    v16 = v13 + 2;
    v17 = 128LL;
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      v18 = v16[7];
      v16 += 8;
      *(v15 - 1) = v18;
      --v14;
    }
    while ( v14 );
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    *((_QWORD *)v15 + 8) = *((_QWORD *)v16 + 8);
    *((_DWORD *)this + 456) = *v13;
    if ( *v11 == 1 && *((int *)this + 493) >= 0 )
      *((_DWORD *)this + 493) = *((_DWORD *)this + 455);
    if ( *((_DWORD *)this + 493) == -2143326207
      && (int)SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
                (SystemSettings::DataModel::CActivationStateSingleton *)v15,
                &v25,
                0LL) >= 0
      && v25 < 0 )
    {
      *((_DWORD *)this + 493) = v25;
    }
    v19 = *((_DWORD *)this + 456);
    *((_DWORD *)this + 494) = 0;
    if ( v19 == 21 )
    {
      if ( *((_DWORD *)this + 56) == 1 )
      {
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v23 = (char *)this + 760;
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
              v21 = 129;
              *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
              *((_QWORD *)this + 239) = L"https://go.microsoft.com/fwlink/?LinkId=210324";
              v22 = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
            }
            else
            {
              v22 = L"SystemSettings_Activation_EXPIRING_TBL";
              v21 = 136;
            }
            *((_DWORD *)this + 472) = v21;
            *((_QWORD *)this + 240) = v22;
            *((_QWORD *)this + 241) = (char *)this + 1280;
          }
          else
          {
            SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(this);
          }
          goto LABEL_66;
        }
        *((_QWORD *)this + 240) = L"SystemSettings_Activation_EXPIRING_PRERELEASE";
        v23 = (char *)this + 240;
      }
      *((_QWORD *)this + 241) = v23;
      *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_GET_WINDOWS";
      *((_DWORD *)this + 472) = 2177;
    }
    else
    {
      if ( v19 == 26 )
      {
        WinSqmSetDWORD(0LL, 9402LL, 26LL, v17);
        *((_DWORD *)this + 472) = 3;
        *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_ADMIN_INFO";
        v20 = L"SystemSettings_Activation_TOKEN";
      }
      else
      {
        if ( v19 != 30 )
        {
          if ( v19 == 31 )
          {
            if ( *((_DWORD *)this + 54) == 18 )
              v3 = 2;
            else
              *((_QWORD *)this + 238) = L"SystemSettings_Activation_URL_IA_HELP";
            *((_DWORD *)this + 472) = v3;
          }
          else if ( *v11 == 3 )
          {
            *((_DWORD *)this + 472) = 162;
          }
          else
          {
            SystemSettings::DataModel::CActivationStateSingleton::DetermineState(this, v19);
          }
          goto LABEL_66;
        }
        WinSqmSetDWORD(0LL, 9402LL, 30LL, v17);
        v20 = L"SystemSettings_Activation_SAFE_MODE_CONTENT";
        *((_DWORD *)this + 472) = 160;
      }
      *((_QWORD *)this + 237) = v20;
    }
  }
  else
  {
    CProviderUtils::LogError(-2147467259, 0x1C22u);
  }
LABEL_66:
  if ( v6 < 0 )
    CProviderUtils::LogError(v6, 0x1C22u);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  return (unsigned int)v6;
}
