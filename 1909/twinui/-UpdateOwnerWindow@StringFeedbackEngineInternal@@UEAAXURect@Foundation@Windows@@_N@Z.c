/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineInternal@@UEAAXURect@Foundation@Windows@@_N@Z @ 0x1802359B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014FDC4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::UpdateOwnerWindow(__int64 a1, float *a2, unsigned __int8 a3)
{
  LPCRITICAL_SECTION *v6; // rbx
  HWND v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (LPCRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 104));
  if ( (unsigned int)(*(_DWORD *)(a1 + 124) - 1) > 1 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      186LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)0x139F);
    __debugbreak();
  }
  v7 = *(HWND *)(a1 + 144);
  if ( v7
    && !SetWindowPos(
          v7,
          HWND_MESSAGE|0x2LL,
          (int)*a2,
          (int)a2[1],
          (int)a2[2],
          (int)a2[3],
          (((a3 ^ 1) + 1) << 6) | 0x4000) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
  }
  LeaveCriticalSection(*v6);
}
