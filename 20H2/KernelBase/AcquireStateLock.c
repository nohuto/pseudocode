/*
 * XREFs of AcquireStateLock @ 0x18008DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18008DAB0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102348 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  int v4; // ebx
  DWORD v5; // ecx
  int v7; // [rsp+20h] [rbp-28h]
  char *v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x379,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_13:
    Logging::LogApiSetError(L"AcquireStateLock", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x393,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x393,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v7);
      __debugbreak();
    }
    v5 = (unsigned __int16)v4;
    goto LABEL_4;
  }
  v4 = StateLock::Acquire(a1, a2, a3);
  if ( v4 == -2147024894 )
  {
    v5 = 2;
LABEL_4:
    SetLastError_0(v5);
    return 0LL;
  }
  if ( v4 < 0 )
  {
    LODWORD(v8) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x37F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (int)"Acquire %u timeout %u",
      v8);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 < 0 )
  {
    if ( v4 == -2144272384 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x38E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80310000LL,
        (int)"Volume locked",
        v8);
      v4 = -2147023537;
    }
    goto LABEL_13;
  }
  SetLastError_0(0);
  return 1LL;
}
