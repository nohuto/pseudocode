/*
 * XREFs of UnregisterStateLock @ 0x1800069F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000738C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UnregisterStateLock(void *a1, unsigned int a2)
{
  int v2; // ebx
  int v3; // eax
  unsigned int v4; // r8d
  int v6; // [rsp+20h] [rbp-8h]
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v3 = StateLock::Unregister(a1, a2);
    v2 = v3;
    if ( v3 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v6);
    if ( v2 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v6);
  }
  Logging::LogApiSetError(L"UnregisterStateLock", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x334,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2,
    v6);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x334, v4, (const char *)(unsigned int)v2, v7);
    JUMPOUT(0x180006AACLL);
  }
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
