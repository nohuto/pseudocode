/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180075EC4
 * Callers:
 *     ?ShowPenSection@@YA_NXZ @ 0x180076640 (-ShowPenSection@@YA_NXZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x1800768C4 (-UserCanSeeLocation@@YA_NXZ.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x180076980 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076A70 (-get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076AC0 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076B30 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076BA0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076C40 (-get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180076C70 (-get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076CA0 (-get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076CD0 (-get_IsApplicable@CPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076D00 (-get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BDA00 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801BE500 (-get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801BE530 (-get_IsSetByGroupPolicy@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800124AC (LUAIsUserUACAdmin.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x180075D48 (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     ?GetLocationMasterSwitch@@YAJPEAH@Z @ 0x180076038 (-GetLocationMasterSwitch@@YAJPEAH@Z.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x18007618C (-IsMsaConnected@@YAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int v1; // edi
  int v2; // esi
  int MyDeviceEnabledWrapper; // eax
  int v4; // edi
  int v5; // edi
  int v6; // eax
  int v7; // esi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v11; // [rsp+40h] [rbp+20h] BYREF
  int v12; // [rsp+48h] [rbp+28h] BYREF
  int v13; // [rsp+50h] [rbp+30h] BYREF

  v0 = 0;
  v11 = 0;
  v1 = 1;
  if ( (int)IsMsaConnected(&v11) >= 0 )
    v0 = v11 != 0;
  v11 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v11) >= 0 )
  {
    if ( ((v11 - 2) & 0xFFFFFFFC) != 0 || v11 == 4 )
      v1 = 0;
    if ( v1 )
      v0 |= 2u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL,
      savedregs);
  }
  v11 = 0;
  if ( (int)LUAIsUserUACAdmin(&v11) >= 0 )
  {
    if ( v11 )
      v0 |= 4u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL,
      savedregs);
  }
  v11 = 0;
  v12 = 0;
  v2 = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v11, &v12);
  v4 = MyDeviceEnabledWrapper;
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    v2 = v11;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper,
      savedregs);
  }
  if ( v4 >= 0 && v2 )
    v0 |= 0x20u;
  v13 = 0;
  v12 = 0;
  v5 = 0;
  v11 = 0;
  v6 = FindMyDeviceEnabledWrapper(&v13, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = v12;
    v7 = 0;
    v11 = v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
  }
  if ( v7 >= 0 && v5 )
    v0 |= 0x10u;
  if ( (int)GetLocationMasterSwitch(&v11) >= 0 && v11 )
    v0 |= 8u;
  return v0;
}
