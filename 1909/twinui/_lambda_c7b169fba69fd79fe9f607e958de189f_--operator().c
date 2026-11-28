/*
 * XREFs of _lambda_c7b169fba69fd79fe9f607e958de189f_::operator() @ 0x180222E78
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x1802229C4 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c7b169fba69fd79fe9f607e958de189f_::operator()(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char *v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  char v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h]
  _BYTE v15[32]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-68h] BYREF

  v14 = -2LL;
  v8 = &v13;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(char **)(a1 + 24);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v15, (const WCHAR **)(a1 + 8), a3);
  v11 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v16, (const WCHAR **)a1, v10)
                  + 24);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           v11,
           a3,
           *(_QWORD *)(v9 + 24),
           *(_QWORD *)(a1 + 16),
           a4,
           v8);
}
