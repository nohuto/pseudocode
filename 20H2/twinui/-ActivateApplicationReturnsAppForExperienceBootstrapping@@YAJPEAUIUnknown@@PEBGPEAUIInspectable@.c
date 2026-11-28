/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x180210C10
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1802F0950 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // rdi
  HSTRING_HEADER *v13; // rbx
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  __int64 v17; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-59h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp-51h] BYREF
  const WCHAR *v20[2]; // [rsp+78h] [rbp-49h] BYREF
  HSTRING_HEADER v21; // [rsp+88h] [rbp-39h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-21h]
  HSTRING_HEADER v23; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v20[1] = (const WCHAR *)-2LL;
  v20[0] = a2;
  v19 = a4;
  *a7 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v9 = (**a1)(a1, &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba, &v17);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = v17;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v19, v10);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v20, v14);
    v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v12 + 48LL))(
            v12,
            v15[1].Reserved.Reserved1,
            a3,
            v13[1].Reserved.Reserved1,
            a5,
            a6,
            0LL,
            0LL,
            v18,
            a7);
    v22 = 0LL;
    v24 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C1,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v11;
}
