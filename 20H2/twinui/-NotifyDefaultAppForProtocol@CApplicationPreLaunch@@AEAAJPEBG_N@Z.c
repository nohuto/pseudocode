/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180040D9C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003E5FC (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x180042E94 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(
        CApplicationPreLaunch *this,
        unsigned __int16 *a2,
        bool a3)
{
  HRESULT ActivationFactory; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rbx
  int v12; // r14d
  __int64 v13; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v15; // rcx
  signed __int64 v16; // rax
  int v17; // r8d
  int v18; // edx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rbx
  const unsigned __int16 *v24; // rbx
  const unsigned __int16 *v25; // rax
  CApplicationPreLaunch *v26; // rcx
  unsigned int v27; // eax
  unsigned int v29; // [rsp+30h] [rbp-59h] BYREF
  __int64 v30; // [rsp+38h] [rbp-51h] BYREF
  __int64 v31; // [rsp+40h] [rbp-49h] BYREF
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 v34; // [rsp+58h] [rbp-31h] BYREF
  __int64 v35; // [rsp+60h] [rbp-29h] BYREF
  __int64 v36; // [rsp+68h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v38; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v39; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v42; // [rsp+A8h] [rbp+1Fh]

  ppv = 0LL;
  string = (HSTRING)a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          1LL);
    if ( ActivationFactory >= 0 )
    {
      v36 = 0LL;
      v42 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v6 = v42;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v36);
      if ( ActivationFactory >= 0 )
      {
        v32 = 0LL;
        v7 = v36;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v8);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v7 + 224LL))(
                              v7,
                              0LL,
                              v9[1].Reserved.Reserved1,
                              &v32);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v29);
          if ( ActivationFactory >= 0 )
          {
            if ( v29 )
            {
              v10 = 0;
              while ( 1 )
              {
                v30 = 0LL;
                v11 = v32;
                v12 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(
                                      v11,
                                      v10,
                                      &v30);
                if ( ActivationFactory < 0 )
                  break;
                v13 = v30;
                WindowsDeleteString(0LL);
                string = 0LL;
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 176LL))(
                                      v13,
                                      &string);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v15 = (unsigned __int16 *)pv;
                  v16 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v17 = *(unsigned __int16 *)((char *)v15 + v16);
                    v18 = *v15 - v17;
                    if ( v18 )
                      break;
                    ++v15;
                  }
                  while ( v17 );
                  if ( !v18 )
                  {
                    v35 = 0LL;
                    v19 = v30;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 128LL))(
                                          v19,
                                          &v35);
                    if ( ActivationFactory >= 0 )
                    {
                      v31 = 0LL;
                      v20 = v35;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 96LL))(
                                            v20,
                                            &v31);
                      if ( ActivationFactory >= 0 )
                      {
                        v21 = v31;
                        WindowsDeleteString(0LL);
                        v39 = 0LL;
                        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 280LL))(
                                              v21,
                                              &v39);
                        if ( ActivationFactory >= 0 )
                        {
                          v34 = 0LL;
                          v22 = v31;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 96LL))(
                                                v22,
                                                &v34);
                          if ( ActivationFactory >= 0 )
                          {
                            v23 = v34;
                            WindowsDeleteString(0LL);
                            v38 = 0LL;
                            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 176LL))(
                                                  v23,
                                                  &v38);
                            if ( ActivationFactory >= 0 )
                            {
                              v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v38, 0LL);
                              v25 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v39, 0LL);
                              CApplicationPreLaunch::NotifyDefaultApp(v26, v25, v24, a3);
                              v12 = 1;
                            }
                            WindowsDeleteString(v38);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                        }
                        WindowsDeleteString(v39);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v12 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                v27 = v29;
                if ( ++v10 >= v29 )
                  goto LABEL_28;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              v27 = v29;
LABEL_28:
              if ( v10 == v27 )
                ActivationFactory = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
