/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180034A8C
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800349E8 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool anonymous_namespace_::FodInstaller::IsInstalled()
{
  HRESULT v0; // eax
  wil::details::in1diag3 *v1; // rcx
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  bool v7; // bl
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  int v13; // [rsp+80h] [rbp+18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+30h] BYREF

  v11[1] = -2LL;
  ppv = 0LL;
  v0 = CoCreateInstance(
         &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
         0LL,
         0x15u,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &ppv);
  v1 = retaddr;
  if ( v0 < 0 )
  {
LABEL_16:
    wil::details::in1diag3::Throw_Hr(
      v1,
      276LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v0);
    __debugbreak();
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         48LL,
         L"Settings.Narrator");
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      281LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_18;
  }
  v11[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 144LL))(
         ppv,
         1LL,
         L"Accessibility.Braille");
  v4 = retaddr;
  if ( v3 < 0 )
  {
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v4,
      291LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v3);
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v6,
      296LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v13 = 0;
  v16 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, int *, _QWORD, _DWORD, _DWORD, _QWORD *))(*(_QWORD *)v11[0] + 24LL))(
         v11[0],
         1LL,
         &v16,
         &v13,
         0LL,
         0,
         0,
         v11);
  v6 = retaddr;
  if ( v5 < 0 )
    goto LABEL_19;
  v7 = 0;
  v8 = v16;
  if ( !v16 )
    goto LABEL_8;
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 152LL))(v16, &v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      301LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  v7 = v14 == 7;
  v8 = v16;
LABEL_8:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v7;
}
