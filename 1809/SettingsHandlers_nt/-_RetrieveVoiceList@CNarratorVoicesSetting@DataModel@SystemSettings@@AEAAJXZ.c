/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CACC4
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C9220 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18001FDA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180031B78 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800C8ECC (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x1800CA09C (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800CB32C (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  PRTL_CRITICAL_SECTION_DEBUG i; // rsi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v3; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v4; // r14
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v5; // rbx
  int v6; // eax
  char *v7; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  int v9; // eax
  void *v10; // r8
  PVOID Ptr; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v12; // rdx
  HRESULT v13; // r14d
  LPVOID v14; // rbx
  unsigned int j; // r15d
  RTL_SRWLOCK *v16; // rbx
  struct ISpObjectToken *v17; // rbx
  char *v18; // rbx
  PRTL_CRITICAL_SECTION_DEBUG *v19; // rax
  LONG v20; // r9d
  PRTL_CRITICAL_SECTION_DEBUG *v21; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v22; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rsi
  PRTL_CRITICAL_SECTION_DEBUG v24; // rcx
  void *v25; // r8
  PVOID v26; // rdx
  PRTL_CRITICAL_SECTION_DEBUG **v27; // rdx
  RTL_SRWLOCK *v29; // [rsp+38h] [rbp-D0h] BYREF
  char *v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  struct ISpObjectToken *v32; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION v34; // [rsp+60h] [rbp-A8h] BYREF
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  PRTL_CRITICAL_SECTION_DEBUG *v37; // [rsp+98h] [rbp-70h]
  unsigned __int16 v38[264]; // [rsp+A8h] [rbp-60h] BYREF

  v36 = -2LL;
  v34.SpinCount = 0LL;
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)&this[38], &v34);
  for ( i = v34.DebugInfo;
        i != *(PRTL_CRITICAL_SECTION_DEBUG *)&v34.LockCount;
        i = (PRTL_CRITICAL_SECTION_DEBUG)((char *)i + 8) )
  {
    v3 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                              0x50uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    v35 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x50uLL);
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = v4;
    v34.LockSemaphore = v4;
    if ( v4 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(**(_QWORD **)&i->Type + 72LL))(
             *(_QWORD *)&i->Type,
             &v34.SpinCount);
      v7 = 0LL;
      v30 = 0LL;
      if ( v6 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)v34.SpinCount, 0LL);
        v9 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v30, StringRawBuffer);
        v7 = v30;
        if ( v9 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v4,
                    v30,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v4 + 24,
                    v7,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *((_BYTE *)v4 + 72) = 0;
          AcquireSRWLockExclusive(this + 37);
          v29 = this + 37;
          v5 = 0LL;
          v34.LockSemaphore = 0LL;
          Ptr = this[34].Ptr;
          if ( Ptr != this[36].Ptr
            || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 &this[33].Ptr,
                 (unsigned __int64)Ptr + 1,
                 v10) >= 0 )
          {
            v12 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)((char *)this[33].Ptr
                                                                                     + 8 * (__int64)this[34].Ptr++);
            if ( v12 )
              *v12 = v4;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v29);
        }
      }
      SysFreeString((BSTR)v7);
    }
    if ( v5 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v5);
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v34);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v13 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
            ppv,
            L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
            0LL);
    if ( v13 >= 0 )
    {
      v29 = 0LL;
      v14 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v13 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v14 + 144LL))(
              v14,
              0LL,
              0LL,
              &v29);
      if ( v13 >= 0 )
      {
        memset_0(v38, 0, 0x208uLL);
        v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))v29->Ptr + 8))(v29, &v31);
        if ( v13 >= 0 )
        {
          for ( j = 0; j < (unsigned int)v31; ++j )
          {
            v32 = 0LL;
            v16 = v29;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            if ( (*((int (__fastcall **)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))v16->Ptr + 7))(v16, j, &v32) >= 0 )
            {
              v30 = 0LL;
              v17 = v32;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, char **))v17->lpVtbl->OpenKey)(
                     v17,
                     L"Attributes",
                     &v30) >= 0 )
              {
                memset(&v34, 0, 24);
                v18 = v30;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
                *(_QWORD *)&v34.LockCount = -1LL;
                v34.OwningThread = (HANDLE)-1LL;
                if ( (*(int (__fastcall **)(char *, const WCHAR *, _RTL_CRITICAL_SECTION *))(*(_QWORD *)v18 + 48LL))(
                       v18,
                       L"Name",
                       &v34) >= 0
                  && v34.DebugInfo
                  && v34.DebugInfo->Type )
                {
                  v19 = (PRTL_CRITICAL_SECTION_DEBUG *)operator new(
                                                         0x50uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
                  v21 = v19;
                  v37 = v19;
                  if ( v19 )
                  {
                    memset_0(v19, 0, 0x50uLL);
                    *v21 = 0LL;
                    v21[1] = 0LL;
                    v21[2] = 0LL;
                    v21[3] = 0LL;
                    v21[4] = 0LL;
                    v21[5] = 0LL;
                    v21[6] = 0LL;
                    v21[7] = 0LL;
                    v21[8] = 0LL;
                  }
                  else
                  {
                    v21 = 0LL;
                  }
                  v22 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v21;
                  v35 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v21;
                  if ( v21 )
                  {
                    DebugInfo = v34.DebugInfo;
                    memset(&v34, 0, 24);
                    v24 = *v21;
                    if ( *v21 )
                      CoTaskMemFree(v24);
                    *v21 = DebugInfo;
                    v21[2] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    v21[1] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v24,
                      v32,
                      (WCHAR *)v38,
                      v20);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)(v21 + 3),
                                (char *)v38,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v21 + 72) = 1;
                      AcquireSRWLockExclusive(this + 37);
                      v34.LockSemaphore = &this[37];
                      v22 = 0LL;
                      v35 = 0LL;
                      v26 = this[34].Ptr;
                      if ( v26 != this[36].Ptr
                        || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                             &this[33].Ptr,
                             (unsigned __int64)v26 + 1,
                             v25) >= 0 )
                      {
                        v27 = (PRTL_CRITICAL_SECTION_DEBUG **)((char *)this[33].Ptr + 8 * (__int64)this[34].Ptr++);
                        if ( v27 )
                          *v27 = v21;
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v34.LockSemaphore);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v34.LockSemaphore);
                    }
                  }
                  if ( v22 )
                    SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v22);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v13;
}
