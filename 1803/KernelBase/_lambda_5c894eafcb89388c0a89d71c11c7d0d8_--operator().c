/*
 * XREFs of _lambda_5c894eafcb89388c0a89d71c11c7d0d8_::operator() @ 0x18002A5C4
 * Callers:
 *     CreateStateSubcontainer @ 0x18002A540 (CreateStateSubcontainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18002A664 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall lambda_5c894eafcb89388c0a89d71c11c7d0d8_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdx
  __int64 v4; // r8
  int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = **a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1251LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7);
    return v7;
  }
  v3 = (_WORD *)*a1[1];
  if ( !v3 )
  {
    v7 = -2147024809;
    v8 = 1252LL;
    goto LABEL_13;
  }
  if ( !*v3 )
  {
    v7 = -2147024735;
    v8 = 1253LL;
    goto LABEL_13;
  }
  v4 = *(unsigned int *)a1[2];
  if ( (unsigned int)(v4 - 1) > 1 )
  {
    v7 = -2147024809;
    v8 = 1254LL;
    goto LABEL_13;
  }
  v10 = 0LL;
  v5 = StateContainer::Create(v2, v3, v4, &v10);
  result = 2147946712LL;
  if ( v5 != -2147020584 )
  {
    if ( v5 >= 0 )
    {
      *a1[3] = v10;
      return 0LL;
    }
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( *(_DWORD *)a1[2] != 2 )
    goto LABEL_16;
  return result;
}
