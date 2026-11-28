/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18020AE54
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803017DC (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
  unsigned int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // r8d
  __int64 v16; // rax
  __int64 v18; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v20; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v21[2]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v22[24]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-21h]
  _BYTE v24[24]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v21[1] = (const WCHAR *)-2LL;
  v21[0] = a2;
  v20 = a4;
  *a7 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v9 = (**a1)(a1, &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839, &v18);
  v11 = v9;
  if ( v9 < 0 )
  {
    v12 = 446LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  v13 = v18;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v24, &v20, v10);
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v22, v21, v15);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v13 + 48LL))(
         v13,
         *(_QWORD *)(v16 + 24),
         a3,
         *(_QWORD *)(v14 + 24),
         a5,
         a6,
         0LL,
         0LL,
         v19,
         a7);
  v11 = v9;
  v23 = 0LL;
  v25 = 0LL;
  if ( v9 < 0 )
  {
    v12 = 457LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v11;
}
