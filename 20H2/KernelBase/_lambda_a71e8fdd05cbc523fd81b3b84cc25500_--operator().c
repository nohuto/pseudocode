/*
 * XREFs of _lambda_a71e8fdd05cbc523fd81b3b84cc25500_::operator() @ 0x18010213C
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x180102970 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x180105D58 (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 */

__int64 __fastcall lambda_a71e8fdd05cbc523fd81b3b84cc25500_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 *v5; // rax
  const char *v6; // [rsp+28h] [rbp-28h]
  _QWORD v7[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  char v9; // [rsp+60h] [rbp+10h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+20h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1150LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  v5 = a1[1];
  if ( !*v5 )
  {
    v2 = -2147024809;
    v3 = 1151LL;
    goto LABEL_3;
  }
  v10 = (_QWORD *)*v5;
  v9 = 0;
  v7[0] = v1;
  v7[1] = &v9;
  v7[2] = &v10;
  v2 = lambda_bf547d474bac6c162d110bd867d2816e_::operator()(v7);
  if ( v9 )
  {
    v11 = 0x100000000LL;
    *v10 = 0x100000000LL;
  }
  if ( (v2 & 0x80000000) == 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v2);
  if ( (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x482,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      (int)"GetRoamingLastObservedChangeTime",
      v6);
    return v2;
  }
  return 0LL;
}
