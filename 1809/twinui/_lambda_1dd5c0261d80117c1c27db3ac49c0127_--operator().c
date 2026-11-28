/*
 * XREFs of _lambda_1dd5c0261d80117c1c27db3ac49c0127_::operator() @ 0x18020A8A8
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_1dd5c0261d80117c1c27db3ac49c0127___ @ 0x18020A3BC (ActivateExperienceWithPropertySetCore__lambda_1dd5c0261d80117c1c27db3ac49c0127___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1dd5c0261d80117c1c27db3ac49c0127_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  char v15; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h]
  _BYTE v17[32]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v16 = -2LL;
  v8 = &v15;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v17, (const WCHAR **)(a1 + 8), a3);
  v11 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, (const WCHAR **)a1, v10)
                  + 24);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
          a2,
          v11,
          a3,
          *(_QWORD *)(v9 + 24),
          *(_QWORD *)(a1 + 16),
          a4,
          v8);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v12);
  return v13;
}
