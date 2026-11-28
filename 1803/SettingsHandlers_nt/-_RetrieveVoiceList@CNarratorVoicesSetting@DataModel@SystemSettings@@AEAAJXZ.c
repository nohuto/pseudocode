/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C06DC
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BEC30 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x18002DF08 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800BE930 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800BE968 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x1800BFBC8 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800C0D14 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  _QWORD *i; // rsi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v3; // rax
  __int64 v4; // r14
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v5; // rbx
  int v6; // eax
  char *v7; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  int v9; // eax
  void *v10; // r8
  PVOID Ptr; // rdx
  __int64 *v12; // rdx
  HRESULT v13; // r14d
  LPVOID v14; // rbx
  unsigned int j; // r15d
  RTL_SRWLOCK *v16; // rbx
  struct ISpObjectToken *v17; // rbx
  char *v18; // rbx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v19; // rax
  LONG v20; // r9d
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v21; // rdi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v22; // rbx
  _WORD *v23; // rsi
  void *v24; // rcx
  void *v25; // r8
  PVOID v26; // rdx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **v27; // rdx
  RTL_SRWLOCK *v29; // [rsp+38h] [rbp-D0h] BYREF
  char *v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  struct ISpObjectToken *v32; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-B0h] BYREF
  _WORD *v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h]
  __int64 v36; // [rsp+70h] [rbp-98h]
  RTL_SRWLOCK *v37; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v39; // [rsp+88h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-78h]
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v41; // [rsp+98h] [rbp-70h]
  unsigned __int16 v42[264]; // [rsp+A8h] [rbp-60h] BYREF

  v40 = -2LL;
  string = 0LL;
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)&this[38], (__int64)&v34);
  for ( i = v34; i != (_QWORD *)v35; ++i )
  {
    v3 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                              0x50uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
    v4 = (__int64)v3;
    v39 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x50uLL);
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 0LL;
      *(_QWORD *)(v4 + 32) = 0LL;
      *(_QWORD *)(v4 + 40) = 0LL;
      *(_QWORD *)(v4 + 48) = 0LL;
      *(_QWORD *)(v4 + 56) = 0LL;
      *(_QWORD *)(v4 + 64) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v4;
    v37 = (RTL_SRWLOCK *)v4;
    if ( v4 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*i + 72LL))(*i, &string);
      v7 = 0LL;
      v30 = 0LL;
      if ( v6 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v30, StringRawBuffer);
        v7 = v30;
        if ( v9 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v4,
                    v30,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v4 + 24,
                    v7,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v4 + 72) = 0;
          AcquireSRWLockExclusive(this + 37);
          v29 = this + 37;
          v5 = 0LL;
          v37 = 0LL;
          Ptr = this[34].Ptr;
          if ( Ptr != this[36].Ptr
            || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                 &this[33].Ptr,
                 (unsigned __int64)Ptr + 1,
                 v10) >= 0 )
          {
            v12 = (__int64 *)((char *)this[33].Ptr + 8 * (__int64)this[34].Ptr++);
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
        memset_0(v42, 0, 0x208uLL);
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
                v34 = 0LL;
                v35 = 0LL;
                v36 = 0LL;
                v18 = v30;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
                v35 = -1LL;
                v36 = -1LL;
                if ( (*(int (__fastcall **)(char *, const WCHAR *, _WORD **))(*(_QWORD *)v18 + 48LL))(
                       v18,
                       L"Name",
                       &v34) >= 0
                  && v34
                  && *v34 )
                {
                  v19 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)operator new(
                                                                                             0x50uLL,
                                                                                             (const struct std::nothrow_t *)&std::nothrow);
                  v21 = v19;
                  v41 = v19;
                  if ( v19 )
                  {
                    memset_0(v19, 0, 0x50uLL);
                    *(_QWORD *)v21 = 0LL;
                    *((_QWORD *)v21 + 1) = 0LL;
                    *((_QWORD *)v21 + 2) = 0LL;
                    *((_QWORD *)v21 + 3) = 0LL;
                    *((_QWORD *)v21 + 4) = 0LL;
                    *((_QWORD *)v21 + 5) = 0LL;
                    *((_QWORD *)v21 + 6) = 0LL;
                    *((_QWORD *)v21 + 7) = 0LL;
                    *((_QWORD *)v21 + 8) = 0LL;
                  }
                  else
                  {
                    v21 = 0LL;
                  }
                  v22 = v21;
                  v39 = v21;
                  if ( v21 )
                  {
                    v23 = v34;
                    v34 = 0LL;
                    v36 = 0LL;
                    v35 = 0LL;
                    v24 = *(void **)v21;
                    if ( *(_QWORD *)v21 )
                      CoTaskMemFree(v24);
                    *(_QWORD *)v21 = v23;
                    *((_QWORD *)v21 + 2) = -1LL;
                    *((_QWORD *)v21 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v24,
                      v32,
                      (WCHAR *)v42,
                      v20);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)v21 + 24,
                                (char *)v42,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v21 + 72) = 1;
                      AcquireSRWLockExclusive(this + 37);
                      v37 = this + 37;
                      v22 = 0LL;
                      v39 = 0LL;
                      v26 = this[34].Ptr;
                      if ( v26 != this[36].Ptr
                        || CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                             &this[33].Ptr,
                             (unsigned __int64)v26 + 1,
                             v25) >= 0 )
                      {
                        v27 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **)((char *)this[33].Ptr
                                                                                                 + 8
                                                                                                 * (__int64)this[34].Ptr++);
                        if ( v27 )
                          *v27 = v21;
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v37);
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
