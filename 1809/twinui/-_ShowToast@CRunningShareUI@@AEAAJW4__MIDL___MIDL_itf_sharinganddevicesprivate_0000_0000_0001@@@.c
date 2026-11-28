/*
 * XREFs of ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18036C47C
 * Callers:
 *     _lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_ @ 0x18036C090 (_lambda_514c8486f2a51aacd3070fc8e6a2d832_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180084060 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180100160 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1802E4D0C (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180367BE8 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?Reset@ErrorToastInfo@@QEAAXXZ @ 0x18036C394 (-Reset@ErrorToastInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CRunningShareUI::_ShowToast(RTL_SRWLOCK *a1, int a2)
{
  int SystemToastPrompt; // edi
  struct ISystemToastPrompt *v5; // rbx
  __int64 v6; // rax
  RTL_SRWLOCK *v7; // rsi
  __int128 v8; // xmm6
  int v9; // eax
  const WCHAR *Ptr; // rcx
  int v11; // eax
  LPVOID v12; // rbx
  __int64 v13; // rdi
  HWND DesktopWindow; // rax
  __int64 v16; // [rsp+38h] [rbp-79h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-71h] BYREF
  __int64 v18; // [rsp+48h] [rbp-69h] BYREF
  struct ISystemToastPrompt *v19; // [rsp+50h] [rbp-61h] BYREF
  int v20; // [rsp+58h] [rbp-59h] BYREF
  RTL_SRWLOCK *v21; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int16 *v22[3]; // [rsp+68h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-31h] BYREF
  __int64 v24; // [rsp+98h] [rbp-19h]
  __int128 v25; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+7h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  SystemToastPrompt = GetSystemToastPrompt(&v19);
  if ( SystemToastPrompt >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v5 = v19;
    SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v19 + 48LL))(
                          v19,
                          5LL,
                          &v16);
    if ( SystemToastPrompt < 0 )
    {
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_36;
    }
    memset(v22, 0, sizeof(v22));
    SystemToastPrompt = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                          (WCHAR **)v22,
                          (HINSTANCE)&_ImageBase,
                          9546LL);
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&hstringHeader,
        (const WCHAR *)v22[0]);
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, PVOID))(*(_QWORD *)v5 + 56LL))(
                            v5,
                            v16,
                            1LL,
                            hstringHeader.Reserved.Reserved1);
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v21, a1 + 6);
    v6 = 7LL;
    if ( a2 != 1 )
      v6 = 22LL;
    v7 = &a1[v6];
    v8 = *(_OWORD *)&v7[10].Ptr;
    if ( SystemToastPrompt < 0 )
    {
LABEL_25:
      ErrorToastInfo::Reset((ErrorToastInfo *)v7);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      if ( SystemToastPrompt >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.Share",
          0x1Au,
          0x19u);
        SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, int *))(*(_QWORD *)v5 + 32LL))(
                              v5,
                              v16,
                              v24,
                              &v20);
        if ( SystemToastPrompt >= 0 && !v20 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          SystemToastPrompt = CoCreateInstance(
                                (const IID *const)&v7[13],
                                0LL,
                                4u,
                                &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                                &ppv);
          if ( SystemToastPrompt >= 0 )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            SystemToastPrompt = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                                  ppv,
                                  &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
                                  &v18);
            if ( SystemToastPrompt >= 0 )
            {
              v25 = v8;
              SystemToastPrompt = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v18 + 24LL))(
                                    v18,
                                    1LL,
                                    &v25);
              if ( SystemToastPrompt >= 0 )
              {
                v12 = ppv;
                v13 = *(_QWORD *)ppv;
                DesktopWindow = GetDesktopWindow();
                SystemToastPrompt = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HWND))(v13 + 24))(
                                      v12,
                                      0LL,
                                      DesktopWindow);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      goto LABEL_35;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( a2 == 1 )
    {
      if ( LODWORD(v7->Ptr) != 3 )
      {
        v25 = 0uLL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        Ptr = (const WCHAR *)v7[4].Ptr;
        *((_QWORD *)&v25 + 1) = -1LL;
        v26 = -1LL;
        SystemToastPrompt = GenerateAppNameFromAppId(Ptr, 0, &v25);
        if ( SystemToastPrompt >= 0 )
        {
          if ( LODWORD(v7->Ptr) == 2 )
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9548LL,
                    (_QWORD)v25);
          else
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)&hstringHeader,
                    (HINSTANCE)&_ImageBase,
                    9547LL,
                    v7[7].Ptr,
                    (_QWORD)v25);
          SystemToastPrompt = v11;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        goto LABEL_22;
      }
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9549LL);
    }
    else if ( LODWORD(v7->Ptr) == 3 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9551LL);
    }
    else
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)&hstringHeader,
             (HINSTANCE)&_ImageBase,
             9550LL,
             v7[7].Ptr);
    }
    SystemToastPrompt = v9;
LABEL_22:
    if ( SystemToastPrompt >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&v25,
        (const WCHAR *)hstringHeader.Reserved.Reserved1);
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 56LL))(
                            v5,
                            v16,
                            2LL,
                            v25);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    goto LABEL_25;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)SystemToastPrompt;
}
