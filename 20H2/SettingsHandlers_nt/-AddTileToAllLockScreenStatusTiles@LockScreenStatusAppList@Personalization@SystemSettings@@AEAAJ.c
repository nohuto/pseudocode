/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18011A1F8
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011996C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180118280 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int ResourceStringById; // eax
  __int64 v7; // rdx
  HSTRING *v8; // r8
  HRESULT v9; // eax
  HSTRING v10; // rdi
  DWORD LastError; // ebx
  HSTRING *v12; // r8
  HSTRING v13; // rdi
  DWORD v14; // ebx
  wchar_t *v15; // rcx
  int v16; // eax
  HSTRING v17; // rdi
  int Instance; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v19; // rbx
  __int64 v20; // rdx
  HSTRING newString; // [rsp+38h] [rbp-39h] BYREF
  HSTRING v23; // [rsp+40h] [rbp-31h] BYREF
  int v24; // [rsp+48h] [rbp-29h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-21h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v26[2]; // [rsp+58h] [rbp-19h] BYREF
  GUID v27; // [rsp+68h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  HSTRING string; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v26[1] = (struct SystemSettings::Personalization::LockScreenStatusApp *)-2LL;
  v23 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_34;
  }
  newString = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
                         a2,
                         &newString);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v24 = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, int *))(*(_QWORD *)a2 + 72LL))(
                           a2,
                           &v24);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 606LL;
      goto LABEL_17;
    }
    v27 = GUID_NULL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
                           a2,
                           &v27);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 608LL;
      goto LABEL_17;
    }
    if ( !v24 )
    {
      string = 0LL;
      v9 = WindowsCreateStringReference(L"NULL", 4u, &hstringHeader, &string);
      if ( v9 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
        JUMPOUT(0x18011A523LL);
      }
      v10 = newString;
      if ( newString )
      {
        LastError = GetLastError();
        WindowsDeleteString(v10);
        SetLastError(LastError);
      }
      newString = 0LL;
      WindowsDuplicateString(string, &newString);
      v13 = v23;
      if ( v23 )
      {
        v14 = GetLastError();
        WindowsDeleteString(v13);
        SetLastError(v14);
      }
      v23 = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenNone",
                             &v23,
                             v12);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 613LL;
        goto LABEL_17;
      }
    }
    v15 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
    if ( *((_BYTE *)this + 249) )
      v15 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
    v25 = 0LL;
    v16 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v15, &v25, v8);
    v5 = v16;
    v17 = v25;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v16);
LABEL_30:
      if ( v17 )
        WindowsDeleteString(v17);
      goto LABEL_32;
    }
    v26[0] = 0LL;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = v27;
    Instance = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
                 v23,
                 newString,
                 v25,
                 (struct _GUID *)&hstringHeader,
                 a2,
                 v26);
    v5 = Instance;
    v19 = v26[0];
    if ( Instance >= 0 )
    {
      Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 32),
                   0,
                   (__int64)v26[0],
                   1);
      v5 = Instance;
      if ( Instance >= 0 )
      {
        v5 = 0;
LABEL_28:
        if ( v19 )
          (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v19 + 16LL))(v19);
        goto LABEL_30;
      }
      v20 = 629LL;
    }
    else
    {
      v20 = 627LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_28;
  }
  v7 = 604LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_32:
  if ( newString )
    WindowsDeleteString(newString);
LABEL_34:
  if ( v23 )
    WindowsDeleteString(v23);
  return v5;
}
