/*
 * XREFs of _lambda_d94d0b6a1e99a4a8b18079202d22810f_::operator() @ 0x18008DCBC
 * Callers:
 *     CreateStateContainer @ 0x180072890 (CreateStateContainer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180075E10 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 */

__int64 __fastcall lambda_d94d0b6a1e99a4a8b18079202d22810f_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6; // edx
  int v7; // r9d
  const unsigned __int16 **v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = **(_QWORD **)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1225LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v6 - 1) > 3 )
  {
    v3 = -2147024809;
    v4 = 1226LL;
    goto LABEL_3;
  }
  v7 = **(_DWORD **)(a1 + 16);
  if ( (unsigned int)(v7 - 1) > 1 )
  {
    v3 = -2147024809;
    v4 = 1227LL;
    goto LABEL_3;
  }
  v8 = *(const unsigned __int16 ***)(a1 + 24);
  v12 = 0LL;
  v9 = StateContainer::Create(v2, v6, *v8, v7, &v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    **(_QWORD **)(a1 + 32) = v12;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D1,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
