/*
 * XREFs of OpenStateExplicit @ 0x180019E40
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019EA4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicit(void *a1, const unsigned __int16 *a2)
{
  struct StateSpace *v2; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a1 == (void *)-1LL )
  {
    v4 = -2147024890;
    v6 = 81LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
LABEL_10:
    Logging::LogApiSetError(L"OpenStateExplicit", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x60, v7, (const char *)(unsigned int)v4, v8);
      __debugbreak();
    }
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v4 = -2147024809;
    v6 = 82LL;
    goto LABEL_9;
  }
  v10 = 0LL;
  v3 = StateSpace::Create(a1, a2, &v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v8);
  }
  else
  {
    v2 = v10;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_10;
LABEL_6:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
