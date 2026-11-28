/*
 * XREFs of CreateStateLock @ 0x1800016E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180001728 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct _HSTATE_LOCK *__fastcall CreateStateLock(void *a1)
{
  int v1; // eax
  int v2; // ebx
  unsigned int v4; // r8d
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _HSTATE_LOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( !a1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v5);
LABEL_7:
    Logging::LogApiSetError(L"CreateStateLock", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x34C, v4, (const char *)0x8007054FLL, v5);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v1 = StateLock::Create(a1, &v7);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x344,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1,
      v5);
  else
    v2 = 0;
  if ( v2 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v2);
  return v7;
}
