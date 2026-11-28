/*
 * XREFs of CreateStateChangeNotification @ 0x18007FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18000A188 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  struct StateChangeNotification *v1; // rdi
  int v2; // ebx
  int v3; // eax
  unsigned int v4; // r8d
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateChangeNotification *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FF,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    Logging::LogApiSetError(L"CreateStateChangeNotification", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x40F, v4, (const char *)(unsigned int)v2, v6);
      JUMPOUT(0x18007FB44LL);
    }
    goto LABEL_9;
  }
  v8 = 0LL;
  v3 = StateChangeNotification::Create(a1, (struct _WNF_STATE_NAME **)&v8);
  v2 = v3;
  if ( v3 >= 0 )
  {
    v1 = v8;
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x405,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( v2 < 0 )
    goto LABEL_7;
LABEL_9:
  SetLastError_0((unsigned __int16)v2);
  return v1;
}
