/*
 * XREFs of SubscribeStateChangeNotification @ 0x18007F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007F47C (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(void *a1, void (*a2)(void *), void *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v4 = 1098LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 1099LL;
    goto LABEL_3;
  }
  v5 = StateChangeNotification::Subscribe(a1, a2, a3);
  v3 = v5;
  if ( v5 >= 0 )
    v3 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44F,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
  if ( (v3 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_10:
  Logging::LogApiSetError(L"SubscribeStateChangeNotification", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x457,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x457, v6, (const char *)v3, v8);
    JUMPOUT(0x18007F29DLL);
  }
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
