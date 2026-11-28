/*
 * XREFs of _lambda_1494137edbeae93f79446e9df68cd743_::operator() @ 0x1801B3054
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x1801B2788 (ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1494137edbeae93f79446e9df68cd743_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v14; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+48h] [rbp-90h]
  _BYTE v16[32]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = -2LL;
  v8 = &v14;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, (const WCHAR **)(a1 + 8));
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v17, (const WCHAR **)a1);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
          a2,
          *(_QWORD *)(v10 + 24),
          a3,
          *(_QWORD *)(v9 + 24),
          *(_QWORD *)(a1 + 16),
          a4,
          v8);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      230LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  return v12;
}
