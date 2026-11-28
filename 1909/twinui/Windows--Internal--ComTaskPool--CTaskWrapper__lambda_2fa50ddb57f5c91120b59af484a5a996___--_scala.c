/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::_scalar_deleting_destructor_ @ 0x180234D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008C210 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2fa50ddb57f5c91120b59af484a5a996___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  __int64 v4; // rdi
  void *v5; // rdx
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 104));
    v7 = *(_DWORD *)(v4 + 152);
    if ( !v7 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x239,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v6);
    v8 = v7 - 1;
    *(_DWORD *)(v4 + 152) = v8;
    if ( !v8 )
      wil::details::SetEvent(*(wil::details **)(v4 + 32), v5);
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(v4 + 104));
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
