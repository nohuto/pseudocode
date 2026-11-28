/*
 * XREFs of ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x180167BEC
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801677AC (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062900 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  int ActivationFactory; // ebx
  __int64 v7; // rbx
  HSTRING v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  HSTRING v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rsi
  HSTRING v14; // rdi
  DWORD LastError; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v17; // rsi
  HSTRING v18; // rdi
  DWORD v19; // ebx
  __int64 v20; // rsi
  HSTRING v21; // rdi
  DWORD v22; // ebx
  __int64 v23; // rsi
  HSTRING v24; // rdi
  DWORD v25; // ebx
  const unsigned __int16 *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  HSTRING v35; // [rsp+38h] [rbp-49h] BYREF
  __int64 v36; // [rsp+40h] [rbp-41h] BYREF
  __int64 v37; // [rsp+48h] [rbp-39h] BYREF
  __int64 v38; // [rsp+50h] [rbp-31h] BYREF
  __int64 v39; // [rsp+58h] [rbp-29h] BYREF
  __int64 v40; // [rsp+60h] [rbp-21h] BYREF
  __int64 v41; // [rsp+68h] [rbp-19h] BYREF
  HSTRING v42[3]; // [rsp+70h] [rbp-11h] BYREF
  HSTRING string; // [rsp+88h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+Fh] BYREF

  v42[1] = (HSTRING)-2LL;
  v42[2] = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v42[0] = 0LL;
  v35 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.User", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(string, &GUID_84103ccb_2fd7_4d6c_962e_5d8582b4c720, &v39);
  if ( ActivationFactory >= 0 )
  {
    v7 = v39;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v7 + 80LL))(
                          v7,
                          string,
                          &v38);
    if ( ActivationFactory >= 0 )
    {
      if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Application", 0x2Cu, &hstringHeader, &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      v8 = string;
      v9 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ActivationFactory = RoGetActivationFactory(v8, &GUID_d81e96f1_a89c_417e_9335_59531026309d, &v41);
      if ( ActivationFactory >= 0 )
      {
        v10 = v41;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a3);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v10 + 240LL))(
                              v10,
                              v38,
                              string,
                              &v37);
        if ( ActivationFactory >= 0 )
        {
          if ( !v37 )
          {
LABEL_12:
            ActivationFactory = -2147467259;
            goto LABEL_38;
          }
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v37 + 504LL))(
                                v37,
                                (char *)this + 256);
          if ( ActivationFactory >= 0 )
          {
            if ( WindowsCreateStringReference(
                   L"Windows.Internal.StateRepository.ApplicationResourceResolver",
                   0x3Cu,
                   &hstringHeader,
                   &string) < 0 )
              RaiseException(0xC000000D, 1u, 0, 0LL);
            v11 = string;
            v12 = v40;
            if ( v40 )
            {
              v40 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            ActivationFactory = RoGetActivationFactory(v11, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v40);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v40 + 48LL))(
                                    v40,
                                    v37,
                                    &v36);
              if ( ActivationFactory >= 0 )
              {
                v13 = v36;
                v14 = v42[0];
                if ( v42[0] )
                {
                  LastError = GetLastError();
                  WindowsDeleteString(v14);
                  SetLastError(LastError);
                }
                v42[0] = 0LL;
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 48LL))(v13, v42);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v42[0], 0LL);
                  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)this + 264,
                                        StringRawBuffer,
                                        0xFFFFFFFFFFFFFFFFuLL);
                  if ( ActivationFactory >= 0 )
                  {
                    v35 = 0LL;
                    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v36 + 96LL))(v36, &v35) < 0 )
                    {
                      v17 = v36;
                      v18 = v35;
                      if ( v35 )
                      {
                        v19 = GetLastError();
                        WindowsDeleteString(v18);
                        SetLastError(v19);
                      }
                      v35 = 0LL;
                      if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 192LL))(v17, &v35) < 0 )
                      {
                        v20 = v36;
                        v21 = v35;
                        if ( v35 )
                        {
                          v22 = GetLastError();
                          WindowsDeleteString(v21);
                          SetLastError(v22);
                        }
                        v35 = 0LL;
                        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 64LL))(v20, &v35) < 0 )
                        {
                          v23 = v36;
                          v24 = v35;
                          if ( v35 )
                          {
                            v25 = GetLastError();
                            WindowsDeleteString(v24);
                            SetLastError(v25);
                          }
                          v35 = 0LL;
                          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 160LL))(v23, &v35) < 0 )
                            goto LABEL_12;
                        }
                      }
                    }
                    v26 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
                    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                          (__int64)this + 288,
                                          v26,
                                          0xFFFFFFFFFFFFFFFFuLL);
                    if ( ActivationFactory >= 0 )
                    {
                      v27 = *((_QWORD *)this + 31);
                      if ( v27 )
                      {
                        *((_QWORD *)this + 31) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                      }
                      ActivationFactory = SystemSettings::DataModel::PropValueHelper::CreateString(
                                            *((const WCHAR **)this + 36),
                                            (struct IInspectable **)this + 31);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_38:
  if ( v35 )
    WindowsDeleteString(v35);
  if ( v42[0] )
    WindowsDeleteString(v42[0]);
  v28 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v29 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)ActivationFactory;
}
