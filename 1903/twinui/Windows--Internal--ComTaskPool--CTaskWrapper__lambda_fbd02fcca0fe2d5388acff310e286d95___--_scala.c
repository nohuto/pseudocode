/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___::_scalar_deleting_destructor_ @ 0x1802361B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fbd02fcca0fe2d5388acff310e286d95___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 104));
    v5 = *(_DWORD *)(v4 + 152);
    if ( !v5 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x239u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    v6 = v5 - 1;
    *(_DWORD *)(v4 + 152) = v6;
    if ( !v6 )
      wil::details::SetEvent(*(void **)(v4 + 32));
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 104));
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
