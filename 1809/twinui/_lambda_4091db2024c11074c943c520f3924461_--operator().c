/*
 * XREFs of _lambda_4091db2024c11074c943c520f3924461_::operator() @ 0x18020A99C
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___ @ 0x18020A5DC (ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_4091db2024c11074c943c520f3924461_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r8d
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rbx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v23[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v24[24]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v25; // [rsp+88h] [rbp-11h]
  _BYTE v26[24]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23[1] = -2LL;
  if ( (*(_BYTE *)a1 & 0x10) != 0 || (*(_BYTE *)a1 & 0x20) != 0 )
  {
    v23[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
    v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
            a2,
            &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
            v23);
    v13 = v14;
    if ( v14 >= 0 )
    {
      v17 = *(_QWORD *)(a1 + 16);
      if ( !v17 && (*(_BYTE *)a1 & 0x20) == 0 )
        v17 = a3;
      v18 = v23[0];
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v24, (const WCHAR **)(a1 + 24), v15);
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v26, (const WCHAR **)(a1 + 8), v20);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v18 + 48LL))(
              v18,
              *(_QWORD *)(v21 + 24),
              v17,
              *(_QWORD *)(v19 + 24),
              *(_QWORD *)(a1 + 32),
              a4,
              0LL,
              *(_QWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 56));
      v13 = v14;
      v27 = 0LL;
      v25 = 0LL;
      if ( v14 >= 0 )
        goto LABEL_15;
      v16 = 388LL;
    }
    else
    {
      v16 = 378LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v14);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
    return v13;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( !v8 )
    v8 = a3;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v26, (const WCHAR **)(a1 + 24), a3);
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v24, (const WCHAR **)(a1 + 8), v10);
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, _QWORD))(*(_QWORD *)a2 + 32LL))(
          a2,
          *(_QWORD *)(v11 + 24),
          v8,
          *(_QWORD *)(v9 + 24),
          *(_QWORD *)(a1 + 32),
          a4,
          *(_QWORD *)(a1 + 48));
  v13 = v12;
  v25 = 0LL;
  v27 = 0LL;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18E,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v12);
  return v13;
}
