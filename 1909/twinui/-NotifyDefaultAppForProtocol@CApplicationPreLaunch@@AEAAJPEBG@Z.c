/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18003D6C4
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18007F9C8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800C2270 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     wcscmp_0 @ 0x1800CC51A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(CApplicationPreLaunch *this, wchar_t *a2)
{
  HRESULT ActivationFactory; // esi
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // r14d
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v12; // rcx
  signed __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  int v21; // ebx
  const unsigned __int16 *v22; // rdi
  const unsigned __int16 *v23; // rax
  CApplicationPreLaunch *v24; // rcx
  __int64 v26; // [rsp+30h] [rbp-59h] BYREF
  HSTRING string; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  HSTRING v31; // [rsp+58h] [rbp-31h] BYREF
  __int64 v32; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v33; // [rsp+68h] [rbp-21h] BYREF
  __int64 v34; // [rsp+70h] [rbp-19h] BYREF
  __int64 v35; // [rsp+78h] [rbp-11h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+1Fh]

  string = (HSTRING)a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, _QWORD, __int64, LPVOID *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          0LL,
                          1LL,
                          &pv);
    if ( ActivationFactory >= 0 )
    {
      v35 = 0LL;
      v39 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v4 = v39;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      ActivationFactory = RoGetActivationFactory(v4, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v35);
      if ( ActivationFactory >= 0 )
      {
        v5 = v35;
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &string);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v5 + 224LL))(
                              v5,
                              0LL,
                              *(_QWORD *)(v6 + 24),
                              &v30);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v28);
          if ( ActivationFactory >= 0 )
          {
            if ( v28 )
            {
              v7 = 0;
              while ( 1 )
              {
                v8 = v30;
                v26 = 0LL;
                v9 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(
                                      v8,
                                      v7,
                                      &v26);
                if ( ActivationFactory < 0 )
                  break;
                v10 = v26;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 176LL))(
                                      v10,
                                      &string);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v12 = (unsigned __int16 *)pv;
                  v13 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v14 = *(unsigned __int16 *)((char *)v12 + v13);
                    v15 = *v12 - v14;
                    if ( v15 )
                      break;
                    ++v12;
                  }
                  while ( v14 );
                  if ( !v15 )
                  {
                    v16 = v26;
                    v34 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 128LL))(
                                          v16,
                                          &v34);
                    if ( ActivationFactory >= 0 )
                    {
                      v17 = v34;
                      v29 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(
                                            v17,
                                            &v29);
                      if ( ActivationFactory >= 0 )
                      {
                        v18 = v29;
                        v33 = 0LL;
                        WindowsDeleteString(0LL);
                        v33 = 0LL;
                        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 272LL))(
                                              v18,
                                              &v33);
                        if ( ActivationFactory >= 0 )
                        {
                          v19 = v29;
                          v32 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 96LL))(
                                                v19,
                                                &v32);
                          if ( ActivationFactory >= 0 )
                          {
                            v20 = v32;
                            v31 = 0LL;
                            WindowsDeleteString(0LL);
                            v31 = 0LL;
                            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 176LL))(
                                                  v20,
                                                  &v31);
                            if ( ActivationFactory >= 0 )
                            {
                              v21 = wcscmp_0(L"http", a2);
                              v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v31, 0LL);
                              v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v33, 0LL);
                              CApplicationPreLaunch::NotifyDefaultApp(v24, v23, v22, v21 == 0);
                              v9 = 1;
                            }
                            WindowsDeleteString(v31);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                        }
                        WindowsDeleteString(v33);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v9 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                if ( ++v7 >= v28 )
                  goto LABEL_30;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            }
          }
        }
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
