/*
 * XREFs of ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800747E4
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800739D0 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x1800518BC (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006174C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180067920 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180071700 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180073238 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180073400 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180074E1C (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x180079998 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  _QWORD *i; // r14
  void *v3; // rax
  __int64 v4; // r15
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v5; // rdi
  int v6; // eax
  unsigned __int16 *v7; // rsi
  const unsigned __int16 *StringRawBuffer; // rax
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  void *v11; // r8
  HRESULT v12; // r14d
  unsigned int j; // r15d
  void *v14; // rax
  unsigned int v15; // r9d
  void *v16; // rsi
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v17; // rdi
  LPVOID v18; // rbx
  void *v19; // rcx
  unsigned __int64 v20; // rbx
  RTL_SRWLOCK *v21; // rbx
  void *v22; // r8
  const unsigned __int16 *v23; // rcx
  struct ISpObjectToken *v24; // rcx
  char *v25; // rcx
  LPVOID v26; // rcx
  char *v28; // [rsp+38h] [rbp-D0h] BYREF
  const unsigned __int16 *v29; // [rsp+40h] [rbp-C8h] BYREF
  struct ISpObjectToken *v30; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  RTL_SRWLOCK *v36; // [rsp+78h] [rbp-90h]
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  void *v38; // [rsp+88h] [rbp-80h] BYREF
  void *v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+98h] [rbp-70h]
  void *v41; // [rsp+A0h] [rbp-68h]
  unsigned __int16 v42[264]; // [rsp+A8h] [rbp-60h] BYREF

  v40 = -2LL;
  string = 0LL;
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)&this[38], (__int64)&pv);
  for ( i = pv; i != (_QWORD *)v33; ++i )
  {
    v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = (__int64)v3;
    v38 = v3;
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
    v36 = (RTL_SRWLOCK *)v4;
    if ( v4 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*i + 72LL))(*i, &string);
      v7 = 0LL;
      v29 = 0LL;
      if ( v6 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v9 = ATL::CComBSTR::Append((BSTR *)&v29, StringRawBuffer);
        v7 = (unsigned __int16 *)v29;
        if ( v9 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v4,
                    v29,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v4 + 24,
                    v7,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v4 + 72) = 0;
          v10 = this + 37;
          AcquireSRWLockExclusive(this + 37);
          v28 = (char *)&this[37];
          v5 = 0LL;
          v36 = 0LL;
          v30 = (struct ISpObjectToken *)v4;
          CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
            (__int64)&this[33],
            &v30,
            v11);
          if ( this != (RTL_SRWLOCK *)-296LL )
          {
            ReleaseSRWLockExclusive(this + 37);
            v10 = 0LL;
            v28 = 0LL;
          }
          if ( v10 )
          {
            ReleaseSRWLockExclusive(v10);
            v28 = 0LL;
          }
        }
      }
      SysFreeString((BSTR)v7);
    }
    if ( v5 )
      SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v5);
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&pv);
  ppv = 0LL;
  v12 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
            ppv,
            L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
            0LL);
    if ( v12 >= 0 )
    {
      v28 = 0LL;
      v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, char **))(*(_QWORD *)ppv + 144LL))(ppv, 0LL, 0LL, &v28);
      if ( v12 >= 0 )
      {
        memset_0(v42, 0, 0x208uLL);
        v12 = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)v28 + 64LL))(v28, &v35);
        if ( v12 >= 0 )
        {
          for ( j = 0; j < (unsigned int)v35; ++j )
          {
            v30 = 0LL;
            if ( (*(int (__fastcall **)(char *, _QWORD, struct ISpObjectToken **))(*(_QWORD *)v28 + 56LL))(v28, j, &v30) >= 0 )
            {
              v29 = 0LL;
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, const unsigned __int16 **))v30->lpVtbl->OpenKey)(
                     v30,
                     L"Attributes",
                     &v29) >= 0 )
              {
                pv = 0LL;
                v33 = -1LL;
                v34 = -1LL;
                if ( (*(int (__fastcall **)(const unsigned __int16 *, const WCHAR *, LPVOID *))(*(_QWORD *)v29 + 48LL))(
                       v29,
                       L"Name",
                       &pv) >= 0
                  && pv
                  && *(_WORD *)pv )
                {
                  v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
                  v16 = v14;
                  v41 = v14;
                  if ( v14 )
                  {
                    memset_0(v14, 0, 0x50uLL);
                    *(_QWORD *)v16 = 0LL;
                    *((_QWORD *)v16 + 1) = 0LL;
                    *((_QWORD *)v16 + 2) = 0LL;
                    *((_QWORD *)v16 + 3) = 0LL;
                    *((_QWORD *)v16 + 4) = 0LL;
                    *((_QWORD *)v16 + 5) = 0LL;
                    *((_QWORD *)v16 + 6) = 0LL;
                    *((_QWORD *)v16 + 7) = 0LL;
                    *((_QWORD *)v16 + 8) = 0LL;
                  }
                  else
                  {
                    v16 = 0LL;
                  }
                  v17 = (SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)v16;
                  v39 = v16;
                  if ( v16 )
                  {
                    v18 = pv;
                    pv = 0LL;
                    v34 = 0LL;
                    v33 = 0LL;
                    v19 = *(void **)v16;
                    if ( *(_QWORD *)v16 )
                      CoTaskMemFree(v19);
                    *(_QWORD *)v16 = v18;
                    v20 = -1LL;
                    *((_QWORD *)v16 + 2) = -1LL;
                    *((_QWORD *)v16 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v19,
                      v30,
                      v42,
                      v15);
                    do
                      ++v20;
                    while ( v42[v20] );
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                (__int64)v16 + 24,
                                v20) >= 0 )
                    {
                      StringCchCopyNW(*((char **)v16 + 3), v20 + 1, (char *)v42, v20);
                      *((_QWORD *)v16 + 4) = v20;
                      *((_BYTE *)v16 + 72) = 1;
                      v21 = this + 37;
                      AcquireSRWLockExclusive(this + 37);
                      v36 = this + 37;
                      v17 = 0LL;
                      v39 = 0LL;
                      v38 = v16;
                      CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
                        (__int64)&this[33],
                        &v38,
                        v22);
                      if ( this != (RTL_SRWLOCK *)-296LL )
                      {
                        ReleaseSRWLockExclusive(this + 37);
                        v21 = 0LL;
                        v36 = 0LL;
                      }
                      if ( v21 )
                      {
                        ReleaseSRWLockExclusive(v21);
                        v36 = 0LL;
                      }
                    }
                  }
                  if ( v17 )
                    SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v17);
                }
                if ( pv )
                {
                  CoTaskMemFree(pv);
                  pv = 0LL;
                }
                v33 = 0LL;
                v34 = 0LL;
              }
              v23 = v29;
              if ( v29 )
              {
                v29 = 0LL;
                (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v23 + 16LL))(v23);
              }
            }
            v24 = v30;
            if ( v30 )
            {
              v30 = 0LL;
              ((void (__fastcall *)(struct ISpObjectToken *))v24->lpVtbl->Release)(v24);
            }
          }
        }
      }
      v25 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v25 + 16LL))(v25);
      }
    }
  }
  v26 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v12;
}
