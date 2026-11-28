/*
 * XREFs of ?_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047030
 * Callers:
 *     ?GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042C40 (-GetProperty@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?_GetSecondOrLaterPendingLogOnDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047284 (-_GetSecondOrLaterPendingLogOnDescription@CLanguageInstalledProfileSetting@DataModel@SystemSetti.c)
 *     ?_GetSecondOrLaterPrimaryDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047318 (-_GetSecondOrLaterPrimaryDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@.c)
 *     _lambda_a8f158fd0980ed047aae16ad2abaf216_::operator() @ 0x18004E5EC (_lambda_a8f158fd0980ed047aae16ad2abaf216_--operator().c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800E1F80 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetLanguageDescription(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        unsigned __int16 **a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  unsigned int v6; // eax
  SystemSettings::DataModel::CLanguageInstalledProfileSetting *v7; // rcx
  int SecondOrLaterPendingLogOnDescription; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  SystemSettings::DataModel::CLanguageInstalledProfileSetting *v11; // rcx
  int v12; // eax
  int v14; // eax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v20; // [rsp+50h] [rbp+10h] BYREF
  __int64 v21; // [rsp+60h] [rbp+20h] BYREF

  v4 = *((_DWORD *)this + 108);
  if ( v4 - 7 <= 1 || v4 == 20 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v16,
            &PreviousValue,
            -1LL);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B1,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
        (const char *)(unsigned int)v14,
        -2);
      goto LABEL_18;
    }
    v15 = v16;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    *a2 = v15;
LABEL_27:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
    return 0LL;
  }
  if ( v4 <= 0xA )
  {
    v5 = 1587;
    if ( _bittest(&v5, v4) )
    {
      v21 = *((_QWORD *)this + 40);
      v20 = 1;
      v16 = (unsigned __int16 *)&v21;
      v17 = (__int64)&v20;
      if ( (int)lambda_a8f158fd0980ed047aae16ad2abaf216_::operator()(&v16) < 0 || !v20 )
      {
        v6 = *((_DWORD *)this + 108) - 4;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        if ( v6 <= 1 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
          v17 = -1LL;
          v18 = -1LL;
          SecondOrLaterPendingLogOnDescription = SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetSecondOrLaterPendingLogOnDescription(
                                                   v11,
                                                   &v16);
          v9 = SecondOrLaterPendingLogOnDescription;
          if ( SecondOrLaterPendingLogOnDescription < 0 )
          {
            v10 = 676LL;
            goto LABEL_17;
          }
          SecondOrLaterPendingLogOnDescription = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                   &v16,
                                                   a2);
          v9 = SecondOrLaterPendingLogOnDescription;
          if ( SecondOrLaterPendingLogOnDescription < 0 )
          {
            v10 = 677LL;
            goto LABEL_17;
          }
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
          v17 = -1LL;
          v18 = -1LL;
          SecondOrLaterPendingLogOnDescription = SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetSecondOrLaterPrimaryDescription(
                                                   v7,
                                                   &v16);
          v9 = SecondOrLaterPendingLogOnDescription;
          if ( SecondOrLaterPendingLogOnDescription < 0 )
          {
            v10 = 682LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v10,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
              (const char *)(unsigned int)SecondOrLaterPendingLogOnDescription,
              -2);
LABEL_18:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v16);
            return v9;
          }
          SecondOrLaterPendingLogOnDescription = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                   &v16,
                                                   a2);
          v9 = SecondOrLaterPendingLogOnDescription;
          if ( SecondOrLaterPendingLogOnDescription < 0 )
          {
            v10 = 683LL;
            goto LABEL_17;
          }
        }
        goto LABEL_27;
      }
    }
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 280, &v20);
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (char *)this + 392,
          a2);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)v12,
      -2);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v20);
    return v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v20);
  return 0LL;
}
