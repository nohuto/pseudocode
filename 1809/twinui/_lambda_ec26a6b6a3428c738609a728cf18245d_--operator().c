/*
 * XREFs of _lambda_ec26a6b6a3428c738609a728cf18245d_::operator() @ 0x1802ACAA8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_::Run @ 0x1802B17C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf1824_ea_1802B17C0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ec26a6b6a3428c738609a728cf18245d_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v5);
  if ( v2 < 0 )
  {
    v3 = 2256LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v5);
  if ( v2 < 0 )
  {
    v3 = 2257LL;
    goto LABEL_3;
  }
  return 0LL;
}
