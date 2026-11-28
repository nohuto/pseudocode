/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x1802D1538
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x1802D1A58 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x1800339A8 (PfRpcSendCommand.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     wcscmp_0 @ 0x180065F7A (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForProtocol(CApplicationPreLaunch *this, wchar_t *a2)
{
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rbx
  int v9; // r14d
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
  char *v21; // rax
  char *v22; // rax
  int v23; // eax
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h]
  _DWORD v40[6]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 v41[130]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v42[128]; // [rsp+1DCh] [rbp+D4h] BYREF
  unsigned int v43; // [rsp+2DCh] [rbp+1D4h]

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
      v34 = 0LL;
      v39 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v4 = v39;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      ActivationFactory = RoGetActivationFactory(v4, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v34);
      if ( ActivationFactory >= 0 )
      {
        v5 = v34;
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               (__int64)&hstringHeader,
               (const WCHAR **)&string);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v5 + 224LL))(
                              v5,
                              0LL,
                              *(_QWORD *)(v6 + 24),
                              &v29);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 56LL))(v29, &v27);
          if ( ActivationFactory >= 0 )
          {
            if ( (_DWORD)v27 )
            {
              v7 = 0;
              while ( 1 )
              {
                v8 = v29;
                v25 = 0LL;
                v9 = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(
                                      v8,
                                      v7,
                                      &v25);
                if ( ActivationFactory < 0 )
                  break;
                v10 = v25;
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
                    v16 = v25;
                    v33 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 128LL))(
                                          v16,
                                          &v33);
                    if ( ActivationFactory >= 0 )
                    {
                      v17 = v33;
                      v28 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL))(
                                            v17,
                                            &v28);
                      if ( ActivationFactory >= 0 )
                      {
                        v18 = v28;
                        v32 = 0LL;
                        WindowsDeleteString(0LL);
                        v32 = 0LL;
                        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 192LL))(
                                              v18,
                                              &v32);
                        if ( ActivationFactory >= 0 )
                        {
                          v19 = v28;
                          v31 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 96LL))(
                                                v19,
                                                &v31);
                          if ( ActivationFactory >= 0 )
                          {
                            v20 = v31;
                            v30 = 0LL;
                            WindowsDeleteString(0LL);
                            v30 = 0LL;
                            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 208LL))(
                                                  v20,
                                                  &v30);
                            if ( ActivationFactory >= 0 )
                            {
                              v36 = 544;
                              memset_0(v40, 0, 0x220uLL);
                              v40[0] = 1;
                              v40[1] = 109051909;
                              v21 = (char *)WindowsGetStringRawBuffer(v32, 0LL);
                              StringCchCopyW((char *)v41, 130LL, v21);
                              v22 = (char *)WindowsGetStringRawBuffer(v30, 0LL);
                              ActivationFactory = StringCchCopyW((char *)v42, 128LL, v22);
                              v23 = wcscmp_0((const wchar_t *)L"http", a2);
                              v43 = (v23 == 0) | v43 & 0xFFFFFFFE;
                              PfRpcSendCommand((__int64)v40, (__int64)&v36);
                              v9 = 1;
                            }
                            WindowsDeleteString(v30);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                        }
                        WindowsDeleteString(v32);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v9 )
                  break;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                if ( ++v7 >= (unsigned int)v27 )
                  goto LABEL_30;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
          }
        }
LABEL_30:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
