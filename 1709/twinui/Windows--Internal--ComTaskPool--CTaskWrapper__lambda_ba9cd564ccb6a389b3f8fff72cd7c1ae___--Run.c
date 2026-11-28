/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___::Run @ 0x18043B080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba9cd564ccb6a389b3f8fff72cd7c1ae___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 104LL) + 40LL))(
         *(_QWORD *)(a1 + 16) + 104LL,
         *(unsigned int *)(a1 + 24),
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Du,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v1);
}
