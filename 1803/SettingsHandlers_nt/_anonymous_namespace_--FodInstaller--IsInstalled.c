/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180030030
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18002FFA0 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool anonymous_namespace_::FodInstaller::IsInstalled()
{
  HRESULT v0; // eax
  int v1; // eax
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  bool v6; // bl
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+88h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+28h] BYREF
  __int64 v14; // [rsp+98h] [rbp+30h] BYREF

  ppv = 0LL;
  v0 = CoCreateInstance(
         &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
         0LL,
         0x15u,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &ppv);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      276LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v0);
    __debugbreak();
  }
  v1 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         48LL,
         L"Settings.Narrator");
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_15;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 144LL))(
         ppv,
         1LL,
         L"Accessibility.Braille");
  v3 = retaddr;
  if ( v2 < 0 )
  {
LABEL_15:
    wil::details::in1diag3::Throw_Hr(
      v3,
      291LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v2);
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      v5,
      296LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v11 = 0;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, int *))(MEMORY[0] + 24LL))(0LL, 1LL, &v14, &v11);
  v5 = retaddr;
  if ( v4 < 0 )
    goto LABEL_16;
  v6 = 0;
  v7 = v14;
  if ( v14 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 152LL))(v14, &v12);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        301LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v8);
      __debugbreak();
    }
    v6 = v12 == 7;
    v7 = v14;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v6;
}
