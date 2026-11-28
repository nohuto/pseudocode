/*
 * XREFs of _lambda_449c7b7cbc43207da7fda86d7a5f7c73_::operator() @ 0x18008DC2C
 * Callers:
 *     OpenStateExplicit @ 0x1800758C0 (OpenStateExplicit.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045354 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_449c7b7cbc43207da7fda86d7a5f7c73_::operator()(__int64 a1)
{
  void **v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 **v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(void ***)a1;
  if ( *v2 == (void *)-1LL )
  {
    v3 = -2147024890;
    v4 = 81LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = *(const unsigned __int16 ***)(a1 + 8);
  if ( !*v6 )
  {
    v3 = -2147024809;
    v4 = 82LL;
    goto LABEL_3;
  }
  v10 = 0LL;
  v7 = StateSpace::Create(*v2, *v6, &v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    **(_QWORD **)(a1 + 16) = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
