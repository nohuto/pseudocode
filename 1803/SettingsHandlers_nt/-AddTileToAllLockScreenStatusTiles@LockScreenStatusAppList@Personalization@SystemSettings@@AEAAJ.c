/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18018A058
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18018AC1C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800A3728 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x18018A364 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int ResourceStringById; // eax
  __int64 v7; // rdx
  HSTRING *v8; // r8
  HSTRING v9; // rbx
  HSTRING *v10; // r8
  HSTRING v11; // rbx
  wchar_t *v12; // rcx
  int v13; // eax
  HSTRING v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  struct SystemSettings::Personalization::LockScreenStatusApp *v18; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-29h] BYREF
  int v21; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v22[2]; // [rsp+58h] [rbp-19h] BYREF
  GUID v23; // [rsp+68h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  HSTRING v25; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22[1] = (HSTRING)-2LL;
  v20 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v20);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      602LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_32;
  }
  string = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
                         a2,
                         &string);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v21 = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, int *))(*(_QWORD *)a2 + 72LL))(
                           a2,
                           &v21);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 606LL;
      goto LABEL_16;
    }
    v23 = GUID_NULL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
                           a2,
                           &v23);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 608LL;
      goto LABEL_16;
    }
    if ( !v21 )
    {
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&stru_1802F6B60, 5u, 4u);
      v9 = string;
      if ( string )
      {
        LOBYTE(v18) = 0;
        HIDWORD(v18) = GetLastError();
        WindowsDeleteString(v9);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
      }
      string = 0LL;
      WindowsDuplicateString(v25, &string);
      v11 = v20;
      if ( v20 )
      {
        LOBYTE(v18) = 0;
        HIDWORD(v18) = GetLastError();
        WindowsDeleteString(v11);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
      }
      v20 = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenNone",
                             &v20,
                             v10);
      v5 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 613LL;
        goto LABEL_16;
      }
    }
    v22[0] = 0LL;
    v12 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
    if ( !*((_BYTE *)this + 249) )
      v12 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
    v13 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v12, v22, v8);
    v5 = v13;
    v14 = v22[0];
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        618LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_28;
    }
    v18 = 0LL;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v15 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
            v20,
            string,
            v14,
            (struct _GUID *)&hstringHeader,
            a2,
            &v18);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 32),
              0,
              (__int64)v18,
              1);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v5 = 0;
        goto LABEL_27;
      }
      v16 = 629LL;
    }
    else
    {
      v16 = 627LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v15);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
LABEL_28:
    if ( v14 )
      WindowsDeleteString(v14);
    goto LABEL_30;
  }
  v7 = 604LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_30:
  if ( string )
    WindowsDeleteString(string);
LABEL_32:
  if ( v20 )
    WindowsDeleteString(v20);
  return v5;
}
