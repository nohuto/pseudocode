/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800449B4
 * Callers:
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800448E4 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall anonymous_namespace_::FodInstaller::IsInstalled(bool *a1)
{
  HRESULT v2; // eax
  wil::details::in1diag3 *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD v18[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+18h] BYREF
  __int64 v23; // [rsp+88h] [rbp+20h] BYREF

  v18[1] = -2LL;
  if ( !a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      287LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x80070057LL);
    goto LABEL_17;
  }
  *a1 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(
         &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
         0LL,
         0x15u,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &ppv);
  v3 = retaddr;
  if ( v2 < 0 )
  {
LABEL_17:
    wil::details::in1diag3::Throw_Hr(
      v3,
      291LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_18;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         48LL,
         L"Settings.Narrator");
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v5,
      296LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_19;
  }
  v18[0] = 0LL;
  v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)ppv + 144LL))(
         ppv,
         1LL,
         L"Accessibility.Braille");
  v7 = retaddr;
  if ( v6 < 0 )
  {
LABEL_19:
    wil::details::in1diag3::Throw_Hr(
      v7,
      306LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_20;
  }
  v20 = 0;
  v23 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, int *, _QWORD, _DWORD, _DWORD, _QWORD *))(*(_QWORD *)v18[0] + 24LL))(
         v18[0],
         1LL,
         &v23,
         &v20,
         0LL,
         0,
         0,
         v18);
  v9 = retaddr;
  if ( v8 < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Throw_Hr(
      v9,
      311LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_21;
  }
  v10 = v23;
  if ( v23 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 152LL))(v23, &v21);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      *a1 = v21 == 7;
      v10 = v23;
      goto LABEL_9;
    }
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      v12,
      315LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v11);
    __debugbreak();
    return _anonymous_namespace_::FodInstaller::IsInstalled_::_1_::dtor_0(v15, v14, v16, v17);
  }
LABEL_9:
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v18[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return 0LL;
}
