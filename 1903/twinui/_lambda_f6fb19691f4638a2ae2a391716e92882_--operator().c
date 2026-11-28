/*
 * XREFs of _lambda_f6fb19691f4638a2ae2a391716e92882_::operator() @ 0x1802C9244
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__&_::Run @ 0x1802CE740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6fb19691f4638a2ae2a391716e92882__-_--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f6fb19691f4638a2ae2a391716e92882_::operator()(_QWORD *a1)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  tagRECT workArea; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, tagRECT *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, &workArea);
  if ( v2 < 0 )
  {
    v3 = 2498;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)a1[1] + 64LL))(a1[1], &workArea);
  if ( v2 < 0 )
  {
    v3 = 2499;
    goto LABEL_3;
  }
  return 0LL;
}
