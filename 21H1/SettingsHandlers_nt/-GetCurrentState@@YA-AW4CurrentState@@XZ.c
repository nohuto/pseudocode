/*
 * XREFs of ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x180190198
 * Callers:
 *     ?get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018ED80 (-get_IsApplicable@CPolicySetString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018EE90 (-get_IsApplicable@CDomainUserNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018EFA0 (-get_IsApplicable@CPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018F0B0 (-get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18018F1C0 (-get_IsApplicable@CLocationOffLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18018F2D0 (-get_IsApplicable@CCanLocateLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18018F3F0 (-get_IsApplicable@CLocalAccountNoPolicyLink@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?ShowPenSection@@YA_NXZ @ 0x1801903C0 (-ShowPenSection@@YA_NXZ.c)
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180190750 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180190AB0 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180191320 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x1801913C0 (-get_Description@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180191590 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMsaConnected@@YAJPEAH@Z @ 0x18018FCC4 (-IsMsaConnected@@YAJPEAH@Z.c)
 *     ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x18018FFD8 (-FindMyDeviceEnabledWrapper@@YAJPEAH0@Z.c)
 *     LUAIsUserUACAdmin @ 0x180230C70 (LUAIsUserUACAdmin.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 GetCurrentState()
{
  unsigned int v0; // ebx
  int v1; // edi
  int v2; // esi
  int MyDeviceEnabledWrapper; // eax
  int v4; // edi
  int v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // esi
  HRESULT v9; // eax
  int v10; // edi
  __int64 v11; // rdx
  LPVOID v12; // rcx
  LPVOID v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v16; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  v0 = 0;
  v16 = 0;
  v1 = 1;
  if ( (int)IsMsaConnected(&v16) >= 0 )
    v0 = v16 != 0;
  v16 = 0;
  if ( (int)LsaLookupUserAccountType(0LL, &v16) >= 0 )
  {
    if ( ((v16 - 2) & 0xFFFFFFFC) != 0 || v16 == 4 )
      v1 = 0;
    if ( v1 )
      v0 |= 2u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v16 = 0;
  if ( (int)LUAIsUserUACAdmin(&v16) >= 0 )
  {
    if ( v16 )
      v0 |= 4u;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x80004005LL);
  }
  v16 = 0;
  LODWORD(ppv) = 0;
  v2 = 0;
  MyDeviceEnabledWrapper = FindMyDeviceEnabledWrapper(&v16, (int *)&ppv);
  v4 = MyDeviceEnabledWrapper;
  if ( MyDeviceEnabledWrapper >= 0 )
  {
    v2 = v16;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)MyDeviceEnabledWrapper);
  }
  if ( v4 >= 0 && v2 )
    v0 |= 0x20u;
  LODWORD(ppv) = 0;
  v16 = 0;
  v5 = 0;
  v6 = FindMyDeviceEnabledWrapper((int *)&ppv, &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v5 = v16;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( v7 >= 0 && v5 )
    v0 |= 0x10u;
  ppv = 0LL;
  v16 = 0;
  v8 = 0;
  v9 = CoCreateInstance(
         &GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
         0LL,
         4u,
         &GUID_bb31bcf1_230a_4bea_abef_26a3887f122a,
         &ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 196LL;
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 198LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v9);
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_35;
  }
  v8 = v16;
  v13 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v10 = 0;
LABEL_35:
  if ( v10 >= 0 && v8 )
    v0 |= 8u;
  return v0;
}
