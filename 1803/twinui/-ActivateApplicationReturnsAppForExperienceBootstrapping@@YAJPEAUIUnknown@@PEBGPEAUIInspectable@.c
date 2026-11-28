/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x1801B36F0
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x18029A1A0 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v16; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v18; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v19[2]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v20[24]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-21h]
  _BYTE v22[24]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v19[1] = (const WCHAR *)-2LL;
  v19[0] = a2;
  v18 = a4;
  *a7 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = (**a1)(a1, &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 372LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  v12 = v16;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, &v18);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v20, v19);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v12 + 48LL))(
         v12,
         *(_QWORD *)(v14 + 24),
         a3,
         *(_QWORD *)(v13 + 24),
         a5,
         a6,
         0LL,
         0LL,
         v17,
         a7);
  v10 = v9;
  v21 = 0LL;
  v23 = 0LL;
  if ( v9 < 0 )
  {
    v11 = 383LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v10;
}
