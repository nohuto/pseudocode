/*
 * XREFs of _lambda_74a1da9ffb1fb226609b8c47ba493999_::operator() @ 0x1801B3144
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_74a1da9ffb1fb226609b8c47ba493999___ @ 0x1801B2A94 (ActivateExperienceWithPropertySetCore__lambda_74a1da9ffb1fb226609b8c47ba493999___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_74a1da9ffb1fb226609b8c47ba493999_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v20[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v22; // [rsp+88h] [rbp-11h]
  _BYTE v23[24]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v20[1] = -2LL;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v20[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
            a2,
            &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
            v20);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v15 = *(_QWORD *)(a1 + 16);
      if ( !v15 && (*(_BYTE *)a1 & 0x20) == 0 )
        v15 = a3;
      v16 = v20[0];
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, (const WCHAR **)(a1 + 24));
      v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, (const WCHAR **)(a1 + 8));
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 48LL))(
              v16,
              *(_QWORD *)(v18 + 24),
              v15,
              *(_QWORD *)(v17 + 24),
              *(_QWORD *)(a1 + 32),
              a4,
              0LL,
              *(_QWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 56));
      v12 = v13;
      v24 = 0LL;
      v22 = 0LL;
      if ( v13 >= 0 )
        goto LABEL_15;
      v14 = 314LL;
    }
    else
    {
      v14 = 304LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    return v12;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( !v8 )
    v8 = a3;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, (const WCHAR **)(a1 + 24));
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, (const WCHAR **)(a1 + 8));
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, _QWORD))(*(_QWORD *)a2 + 32LL))(
          a2,
          *(_QWORD *)(v10 + 24),
          v8,
          *(_QWORD *)(v9 + 24),
          *(_QWORD *)(a1 + 32),
          a4,
          *(_QWORD *)(a1 + 48));
  v12 = v11;
  v22 = 0LL;
  v24 = 0LL;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
