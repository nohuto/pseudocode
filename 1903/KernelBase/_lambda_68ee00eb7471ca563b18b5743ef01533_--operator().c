/*
 * XREFs of _lambda_68ee00eb7471ca563b18b5743ef01533_::operator() @ 0x18008D5C8
 * Callers:
 *     CreateStateSubcontainer @ 0x180026CE0 (CreateStateSubcontainer.c)
 * Callees:
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x1800087D0 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_68ee00eb7471ca563b18b5743ef01533_::operator()(__int64 a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  _WORD *v6; // rdx
  int v7; // r8d
  int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = **(_QWORD **)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1261LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(_WORD ***)(a1 + 8);
  if ( !v6 )
  {
    v3 = -2147024809;
    v4 = 1262LL;
    goto LABEL_3;
  }
  if ( !*v6 )
  {
    v3 = -2147024735;
    v4 = 1263LL;
    goto LABEL_3;
  }
  v7 = **(_DWORD **)(a1 + 16);
  if ( (unsigned int)(v7 - 1) > 1 )
  {
    v3 = -2147024809;
    v4 = 1264LL;
    goto LABEL_3;
  }
  v10 = 0LL;
  v8 = StateContainer::Create(v2, (__int64)v6, v7, &v10);
  result = 2147946712LL;
  if ( v8 != -2147020584 )
  {
    if ( v8 >= 0 )
    {
      **(_QWORD **)(a1 + 24) = v10;
      return 0LL;
    }
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( **(_DWORD **)(a1 + 16) != 2 )
    goto LABEL_14;
  return result;
}
