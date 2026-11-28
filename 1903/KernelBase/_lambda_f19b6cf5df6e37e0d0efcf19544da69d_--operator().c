/*
 * XREFs of _lambda_f19b6cf5df6e37e0d0efcf19544da69d_::operator() @ 0x18008E120
 * Callers:
 *     OpenStateExplicitForUserSidString @ 0x18007F040 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18004544C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_f19b6cf5df6e37e0d0efcf19544da69d_::operator()(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  __int64 v3; // rdx
  const unsigned __int16 **v5; // rdx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(const unsigned __int16 ***)a1;
  if ( !*v2 )
  {
    v3 = 147LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v5 = *(const unsigned __int16 ***)(a1 + 8);
  if ( !*v5 )
  {
    v3 = 148LL;
    goto LABEL_3;
  }
  v9 = 0LL;
  v6 = StateSpace::Create(*v2, *v5, &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    **(_QWORD **)(a1 + 16) = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
