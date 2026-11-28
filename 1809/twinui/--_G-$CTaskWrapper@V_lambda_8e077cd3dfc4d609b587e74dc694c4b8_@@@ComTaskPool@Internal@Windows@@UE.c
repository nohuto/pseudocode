/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8e077cd3dfc4d609b587e74dc694c4b8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180092A90 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8e077cd3dfc4d609b587e74dc694c4b8_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  __int64 v4; // rdi
  void *v5; // rdx
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 72));
    v7 = *(_DWORD *)(v4 + 128);
    if ( !v7 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        543LL,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v6);
    v8 = v7 - 1;
    *(_DWORD *)(v4 + 128) = v8;
    if ( !v8 )
      wil::details::SetEvent(*(wil::details **)(v4 + 64), v5);
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 72));
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
