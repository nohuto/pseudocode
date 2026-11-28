/*
 * XREFs of ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180110750 (-DoGenericAsyncWork@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?GetAvailableLanguageEnumerationFilter@CLanguageLogicSingleton@@QEAAJPEAW4LANGUAGES_DISPLAY_MODE@@PEAPEAG1PEAPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAPEAVCSettingBase@56@@Z @ 0x18004EBF8 (-GetAvailableLanguageEnumerationFilter@CLanguageLogicSingleton@@QEAAJPEAW4LANGUAGES_DISPLAY_MODE.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328 (-GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18004F528 (-GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180089E14 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180089F08 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1800AE874 (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022704C (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180227758 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180227838 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ @ 0x1802278AC (-GetAvailableLanguagesCount@CAddALanguageData@@QEAAHXZ.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1802278C0 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::EnumerateAvailableLanguages(CLanguageLogicSingleton *this)
{
  __int64 *v2; // rbx
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  int AvailableLanguageEnumerationFilter; // r12d
  int UserLanguageList; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int AvailableLanguagesCount; // r14d
  int v10; // edi
  __int64 v11; // r15
  __int64 v12; // r8
  int v13; // eax
  int v14; // ecx
  __int64 *v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v19[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v21[5]; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+90h] [rbp-70h] BYREF
  WCHAR *v23; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v24; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *NonEmptyLanguageName; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+CCh] [rbp-34h]
  char v27; // [rsp+D0h] [rbp-30h]
  _BYTE v28[1024]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v29[1560]; // [rsp+4F0h] [rbp+3F0h] BYREF
  WCHAR NameToResolve[86]; // [rsp+1120h] [rbp+1020h] BYREF
  char v31; // [rsp+11CCh] [rbp+10CCh]
  unsigned __int16 v32[256]; // [rsp+11D0h] [rbp+10D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1408h] [rbp+1308h]

  v21[3] = (unsigned __int16 *)-2LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  memset(v21, 0, 24);
  v16 = &v18;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v16);
  v3 = (_QWORD *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v21);
  v4 = (_QWORD *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v19);
  AvailableLanguageEnumerationFilter = CLanguageLogicSingleton::GetAvailableLanguageEnumerationFilter(
                                         (__int64)this,
                                         &v17,
                                         v4,
                                         v3,
                                         v20,
                                         v2);
  if ( AvailableLanguageEnumerationFilter >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION *)((char *)this + 344),
      (_RTL_CRITICAL_SECTION **)&v16);
    UserLanguageList = CAddALanguageData::ClearFilters(*((CAddALanguageData **)this + 22));
    v7 = UserLanguageList;
    if ( UserLanguageList < 0 )
    {
      v8 = 244LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
        (const char *)(unsigned int)UserLanguageList);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v16);
      goto LABEL_31;
    }
    *(_DWORD *)(*((_QWORD *)this + 22) + 1088LL) = v17;
    if ( v21[0] )
    {
      if ( *v21[0] )
      {
        UserLanguageList = StringCchCopyW(
                             (unsigned __int16 *)(*((_QWORD *)this + 22) + 520LL),
                             0x104uLL,
                             (size_t *)v21[0]);
        v7 = UserLanguageList;
        if ( UserLanguageList < 0 )
        {
          v8 = 249LL;
          goto LABEL_34;
        }
      }
    }
    if ( v19[0] )
    {
      if ( *v19[0] )
      {
        UserLanguageList = StringCchCopyW(*((unsigned __int16 **)this + 22), 0x104uLL, (size_t *)v19[0]);
        v7 = UserLanguageList;
        if ( UserLanguageList < 0 )
        {
          v8 = 254LL;
          goto LABEL_34;
        }
      }
    }
    UserLanguageList = CAddALanguageData::GroupLanguagesBy(*((_QWORD *)this + 22));
    v7 = UserLanguageList;
    if ( UserLanguageList < 0 )
    {
      v8 = 257LL;
      goto LABEL_34;
    }
    UserLanguageList = GetUserLanguageList(*((_QWORD *)this + 22) + 1064LL);
    v7 = UserLanguageList;
    if ( UserLanguageList < 0 )
    {
      v8 = 258LL;
      goto LABEL_34;
    }
    AvailableLanguagesCount = CAddALanguageData::GetAvailableLanguagesCount(*((CAddALanguageData **)this + 22));
    v10 = 0;
    if ( AvailableLanguagesCount > 0 )
    {
      v11 = *(_QWORD *)v20;
      while ( !*((_DWORD *)this + 66) )
      {
        memset_0(v28, 0, 0x10DEuLL);
        UserLanguageList = CAddALanguageData::GetAvailableLanguageItem(
                             *((CAddALanguageData **)this + 22),
                             v10,
                             (struct LANGITEMTYPE *)v28);
        v7 = UserLanguageList;
        if ( UserLanguageList < 0 )
        {
          v8 = 266LL;
          goto LABEL_34;
        }
        memset_0(v32, 0, sizeof(v32));
        UserLanguageList = CLanguageLogicSingleton::GetNativeName((struct LANGITEMTYPE *)v28, NameToResolve, v12, v32);
        v7 = UserLanguageList;
        if ( UserLanguageList < 0 )
        {
          v8 = 272LL;
          goto LABEL_34;
        }
        memset_0(&v22, 0, 0x58uLL);
        v22 = 2;
        v23 = NameToResolve;
        v24 = v32;
        NonEmptyLanguageName = CLanguageLogicSingleton::GetNonEmptyLanguageName(v29, (struct LANGITEMTYPE *)v28);
        v13 = v26 | (v31 != 0);
        v26 = v13;
        if ( !v19[0] || (v14 = 2, !*v19[0]) )
          v14 = 0;
        v26 = v14 | v13;
        if ( v31
          || !CAddALanguageData::IsLanguageOnUserLanguageList(
                *((CAddALanguageData **)this + 22),
                (const unsigned __int16 *)NameToResolve)
          || (v27 = 0, v31) )
        {
          v27 = 1;
        }
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 8LL))(v11, &v22);
        if ( ++v10 >= AvailableLanguagesCount )
          break;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v16);
  }
  v7 = AvailableLanguageEnumerationFilter;
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v19);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v18);
  return v7;
}
