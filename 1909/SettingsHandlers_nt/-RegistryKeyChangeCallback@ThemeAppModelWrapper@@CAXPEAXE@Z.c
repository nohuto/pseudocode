/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x18022C820
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18009F5EC (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800A1460 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x180229A00 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_180229A00.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1)
{
  HKEY *v2; // r14
  PCWSTR StringRawBuffer; // r15
  int *v4; // rsi
  int v5; // ebx
  wchar_t *v6; // rax
  unsigned int v7; // r8d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // eax
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Reserved1; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v27[2]; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v28; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER v29; // [rsp+88h] [rbp-78h] BYREF
  int v30[2048]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+20E8h] [rbp+1FE8h]

  v27[1] = -2LL;
  v27[0] = 0LL;
  v2 = (HKEY *)(a1 + 56);
  if ( Common::RegistryKey::GetUInt64Value((HKEY *)a1 + 7, (const WCHAR *)L"Version", (BYTE *)v27) < 0
    || v27[0] <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_38;
  }
  v24 = 0;
  memset_0(v30, 0, sizeof(v30));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v26 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v30,
              &v24) < 0 )
    goto LABEL_37;
  do
  {
    if ( !v24 )
      break;
    v4 = v30;
    do
    {
      v5 = *(unsigned __int16 *)v4 - 65;
      if ( v5 > 11 )
        v5 = 11;
      v23 = (const WCHAR *)v4 + 1;
      v6 = wcschr((const wchar_t *)v4 + 1, 0x7Cu);
      if ( !v6 )
        break;
      *v6 = 0;
      v4 = (int *)(v6 + 1);
      v8 = v5 - 3;
      if ( !v8 )
      {
        v22 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23, v7)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v20)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v22,
                    (HSTRING *)&v23,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v21 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 11))(*((_QWORD *)a1 + 11), &v22);
          if ( v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              721LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v21);
        }
        goto LABEL_33;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v22 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23, v7)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v18)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v22,
                    (HSTRING *)&v23,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v22);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              731LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v19);
        }
        goto LABEL_33;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v22 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23, v7)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v16)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v22,
                    (HSTRING *)&v23,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 32LL))(
                  *((_QWORD *)a1 + 11),
                  &v22);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              741LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v17);
        }
        goto LABEL_33;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v22 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23, v7)[1].Reserved.Reserved1;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v26, v14)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v22,
                    (HSTRING *)&v23,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 8LL))(
                  *((_QWORD *)a1 + 11),
                  &v22);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              751LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v15);
        }
        goto LABEL_33;
      }
      if ( v11 == 2 )
      {
        v22 = 0LL;
        v23 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v23, v7)[1].Reserved.Reserved1;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v26, v12)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v22,
                    (HSTRING *)&Reserved1,
                    (HSTRING *)&v23) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 16LL))(
                  *((_QWORD *)a1 + 11),
                  &v22);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              761LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v13);
        }
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
    }
    while ( (unsigned int)(((char *)v4 - (char *)v30) >> 1) < v24 );
    v24 = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v30,
                 &v24) >= 0 );
  v2 = (HKEY *)(a1 + 56);
LABEL_37:
  *((_QWORD *)a1 + 3) = v27[0];
LABEL_38:
  RegNotifyChangeKeyValue(*v2, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
