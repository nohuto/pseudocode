/*
 * XREFs of _lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_::operator() @ 0x180061650
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e__&___ptr64_::Run @ 0x180061800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82296a6f1b150ee0e4e1c7d6fa8a1a_ea_180061800.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_::operator()(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v5);
  if ( v2 < 0 )
  {
    v3 = 2268LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v5);
  if ( v2 < 0 )
  {
    v3 = 2269LL;
    goto LABEL_3;
  }
  return 0LL;
}
