/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022AAEC
 * Callers:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022978C (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18022A7F4 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18022C8DC (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x18022DC44 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 ThemeAppModelWrapper::UninstallTheme(HSTRING a1, const WCHAR *a2, _QWORD *a3, ...)
{
  int v5; // eax
  ThemeAppModelWrapper *v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  void (*v9)(void); // rax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // r14d
  int v14; // eax
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v35[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HSTRING v37; // [rsp+90h] [rbp+30h] BYREF
  _QWORD *v38; // [rsp+A0h] [rbp+40h]
  __int64 v39; // [rsp+A8h] [rbp+48h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v39 = va_arg(va1, _QWORD);
  v38 = a3;
  v37 = a1;
  v35[1] = -2LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a3 + 56LL))(*a3, (__int64 *)va);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_3;
  }
  v37 = 0LL;
  v11 = 0;
  if ( !(_DWORD)v39 )
  {
LABEL_12:
    v7 = ThemeAppModelWrapper::RequestRemovePackage(v6, v37);
    if ( v7 >= 0 )
    {
      v7 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(a2, v16);
      if ( v7 >= 0 )
      {
        WindowsDeleteString(v37);
        v37 = 0LL;
        v30 = *a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        return 0LL;
      }
      v17 = 336LL;
    }
    else
    {
      v17 = 335LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(v37);
    v37 = 0LL;
LABEL_3:
    v8 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      goto LABEL_5;
    }
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a3 + 48LL))(*a3, v11, v35);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_42;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)v35[0] + 160LL))(v35[0], &string);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_42:
      WindowsDeleteString(v37);
      v37 = 0LL;
      v29 = *a3;
      if ( *a3 )
      {
        *a3 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      return v13;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 0) == 2 )
      break;
    WindowsDeleteString(string);
    string = 0LL;
    if ( ++v11 >= (unsigned int)v39 )
      goto LABEL_12;
  }
  WindowsDeleteString(v37);
  v37 = 0LL;
  v31 = 0LL;
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v35[0] + 224LL))(v35[0], &v31);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x158,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_17;
  }
  v32 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 96LL))(v31, &v32);
  v7 = v20;
  if ( v20 >= 0 )
  {
    v34 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 96LL))(v32, &v34);
    v7 = v22;
    if ( v22 >= 0 )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 176LL))(v34, &v37);
      v7 = v22;
      if ( v22 >= 0 )
      {
        v25 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v26 = v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v27 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v7 = 0;
        goto LABEL_36;
      }
      v23 = 352LL;
    }
    else
    {
      v23 = 350LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v22);
    v24 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v20);
LABEL_21:
  v21 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_17:
  v19 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_36:
  if ( v7 >= 0 )
  {
    WindowsDeleteString(string);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v7);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v37);
  v37 = 0LL;
  v28 = *a3;
  if ( !*a3 )
    return (unsigned int)v7;
  *a3 = 0LL;
  v9 = *(void (**)(void))(*(_QWORD *)v28 + 16LL);
LABEL_5:
  v9();
  return (unsigned int)v7;
}
