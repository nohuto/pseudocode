/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x180264AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18008142C (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180081C20 (_alloca_probe.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x180261A34 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_180261A34.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1)
{
  HKEY *v2; // r14
  PCWSTR StringRawBuffer; // r15
  int *v4; // rsi
  int v5; // ebx
  wchar_t *v6; // rax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[40]; // [rsp+88h] [rbp-78h] BYREF
  int v24[2048]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+20E8h] [rbp+1FE8h]

  v21[1] = -2LL;
  v21[0] = 0LL;
  v2 = (HKEY *)(a1 + 56);
  if ( Common::RegistryKey::GetUInt64Value((HKEY *)a1 + 7, (const WCHAR *)L"Version", (BYTE *)v21) < 0
    || v21[0] <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_38;
  }
  v18 = 0;
  memset_0(v24, 0, sizeof(v24));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v20 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v24,
              &v18) < 0 )
    goto LABEL_37;
  do
  {
    if ( !v18 )
      break;
    v4 = v24;
    do
    {
      v5 = *(unsigned __int16 *)v4 - 65;
      if ( v5 > 11 )
        v5 = 11;
      v17 = (const WCHAR *)v4 + 1;
      v6 = wcschr((const wchar_t *)v4 + 1, 0x7Cu);
      if ( !v6 )
        break;
      *v6 = 0;
      v4 = (int *)(v6 + 1);
      v7 = v5 - 3;
      if ( !v7 )
      {
        v16 = 0LL;
        v19 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v17) + 24);
        v17 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v20) + 24);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v16,
                    (HSTRING *)&v17,
                    &v19) >= 0 )
        {
          v15 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 11))(*((_QWORD *)a1 + 11), &v16);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              721LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v15);
        }
        goto LABEL_33;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v16 = 0LL;
        v19 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v17) + 24);
        v17 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v20) + 24);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v16,
                    (HSTRING *)&v17,
                    &v19) >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v16);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              731LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v14);
        }
        goto LABEL_33;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v16 = 0LL;
        v19 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v17) + 24);
        v17 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v20) + 24);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v16,
                    (HSTRING *)&v17,
                    &v19) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 32LL))(
                  *((_QWORD *)a1 + 11),
                  &v16);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              741LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v13);
        }
        goto LABEL_33;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v16 = 0LL;
        v19 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v17) + 24);
        v17 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v20) + 24);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v16,
                    (HSTRING *)&v17,
                    &v19) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 8LL))(
                  *((_QWORD *)a1 + 11),
                  &v16);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              751LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v12);
        }
        goto LABEL_33;
      }
      if ( v10 == 2 )
      {
        v16 = 0LL;
        v17 = *(const WCHAR **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v17) + 24);
        v19 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, &v20) + 24);
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v16,
                    &v19,
                    (HSTRING *)&v17) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 16LL))(
                  *((_QWORD *)a1 + 11),
                  &v16);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              761LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v11);
        }
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
    }
    while ( (unsigned int)(((char *)v4 - (char *)v24) >> 1) < v18 );
    v18 = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v24,
                 &v18) >= 0 );
  v2 = (HKEY *)(a1 + 56);
LABEL_37:
  *((_QWORD *)a1 + 3) = v21[0];
LABEL_38:
  RegNotifyChangeKeyValue(*v2, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
