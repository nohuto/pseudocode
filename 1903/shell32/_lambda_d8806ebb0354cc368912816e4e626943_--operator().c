/*
 * XREFs of _lambda_d8806ebb0354cc368912816e4e626943_::operator() @ 0x1801E15E0
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E4DA0 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_d8806ebb0354cc368912816e4e626943_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *a1;
  v5 = 0LL;
  v2 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 64))(
         *(_QWORD *)(v1 + 64),
         &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
         &v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 16LL);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71F,
      (__int64)"shell\\shell32\\scopedialog.cpp",
      (const char *)(unsigned int)v2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return v3;
}
