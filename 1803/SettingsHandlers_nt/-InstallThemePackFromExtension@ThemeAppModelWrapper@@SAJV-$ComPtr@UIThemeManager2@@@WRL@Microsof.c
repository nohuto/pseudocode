/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x180263908
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801A9030 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801150A4 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A5C9C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18026202C (-CleanupStorageItem@@YAJAEBV-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z.c)
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x1802620D8 (-CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV-$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExte.c)
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18026304C (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        __int64 *a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  int v4; // ebx
  int ThemePackFromExtension; // eax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rbx
  PCWSTR StringRawBuffer; // rax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int ThemeAppxMapping; // eax
  HSTRING v27; // [rsp+48h] [rbp-69h] BYREF
  struct Windows::Storage::IStorageFile *v28; // [rsp+50h] [rbp-61h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h] BYREF
  __int64 v30; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h] BYREF
  __int64 v32; // [rsp+70h] [rbp-41h] BYREF
  HSTRING string; // [rsp+78h] [rbp-39h] BYREF
  int v34[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v35; // [rsp+88h] [rbp-29h] BYREF
  __int64 v36; // [rsp+90h] [rbp-21h] BYREF
  __int64 v37; // [rsp+98h] [rbp-19h] BYREF
  __int64 v38[3]; // [rsp+A0h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v38[1] = -2LL;
  v38[2] = (__int64)a1;
  if ( a2 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v28);
    v4 = ThemePackFromExtension;
    if ( ThemePackFromExtension >= 0 )
    {
      v29 = 0LL;
      v40 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.ApplicationData",
        0x20u,
        0x1Fu);
      v6 = v40;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_5612147b_e843_45e3_94d8_06169e3c8e17, &v29);
      v4 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v30 = 0LL;
        v8 = v29;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v30);
        v4 = v9;
        if ( v9 >= 0 )
        {
          v31 = 0LL;
          v10 = v30;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, &v31);
          v4 = v11;
          if ( v11 >= 0 )
          {
            v32 = 0LL;
            v12 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(&v28, &v32);
            v4 = v12;
            if ( v12 >= 0 )
            {
              v13 = v32;
              WindowsDeleteString(0LL);
              v27 = 0LL;
              v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 88LL))(v13, &v27);
              v4 = v14;
              if ( v14 >= 0 )
              {
                *(_QWORD *)v34 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
                v15 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v28 + 96LL))(
                        v28,
                        v31,
                        v27,
                        1LL,
                        v34);
                v4 = v15;
                if ( v15 >= 0 )
                {
                  v35 = 0LL;
                  v16 = *(_QWORD *)v34;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
                         v16,
                         8u,
                         v17);
                  if ( v4 < 0
                    || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 64LL))(v16, &v35), v4 < 0) )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      431LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)(unsigned int)v4);
                  }
                  else
                  {
                    v36 = 0LL;
                    v18 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(
                            &v35,
                            &v36);
                    v4 = v18;
                    if ( v18 >= 0 )
                    {
                      string = 0LL;
                      v19 = v36;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 96LL))(v19, &string);
                      v37 = 0LL;
                      if ( v4 >= 0 )
                      {
                        v20 = *a1;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)v20 + 136LL))(
                               v20,
                               0LL,
                               StringRawBuffer,
                               0LL,
                               4,
                               0LL,
                               &v37);
                      }
                      v22 = CleanupStorageItem(&v36);
                      if ( v22 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          449LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\them"
                                   "eappmodelwrapper.cpp",
                          (const char *)(unsigned int)v22);
                      if ( v4 >= 0 )
                      {
                        v38[0] = v37;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v38);
                        ThemeAppxMapping = ThemeAppModelWrapper::CreateThemeAppxMapping(v38, (__int64)a2);
                        v4 = ThemeAppxMapping;
                        if ( ThemeAppxMapping >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                          WindowsDeleteString(string);
                          string = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
                          WindowsDeleteString(v27);
                          v27 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                          v4 = 0;
                          goto LABEL_41;
                        }
                        v23 = (unsigned int)ThemeAppxMapping;
                        v24 = 455LL;
                      }
                      else
                      {
                        v23 = (unsigned int)v4;
                        v24 = 452LL;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v24,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)v23);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                      WindowsDeleteString(string);
                      string = 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        436LL,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)(unsigned int)v18);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    429LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)(unsigned int)v15);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  424LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v14);
              }
              WindowsDeleteString(v27);
              v27 = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                421LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v12);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              417LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            415LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          413LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)ActivationFactory);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemePackFromExtension);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_41;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    407LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
