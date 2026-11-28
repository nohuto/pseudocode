/*
 * XREFs of CreateStateChangeNotification @ 0x180080350
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800803AC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  struct StateChangeNotification *v1; // rdi
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateChangeNotification *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    Logging::LogApiSetError(L"CreateStateChangeNotification", v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x413,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2,
        v4);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v7 = 0LL;
  v2 = StateChangeNotification::Create(a1, &v7);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x409,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      (int)"Create",
      v5);
  }
  else
  {
    v1 = v7;
    v2 = 0;
  }
  if ( v2 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v2);
  return v1;
}
