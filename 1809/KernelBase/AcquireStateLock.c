/*
 * XREFs of AcquireStateLock @ 0x180005820
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000585C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D9B0C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // ebx
  DWORD v5; // ecx
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v8);
    goto LABEL_13;
  }
  v3 = StateLock::Acquire(a1, a2, a3);
  v4 = v3;
  if ( v3 == -2147024894 )
  {
LABEL_3:
    v5 = 2;
LABEL_4:
    SetLastError_0(v5);
    return 0LL;
  }
  if ( v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x377,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v8);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
      goto LABEL_3;
    if ( v4 == -2144272384 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x386,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80310000LL,
        (int)"Volume locked",
        v10);
      v4 = -2147023537;
    }
LABEL_13:
    Logging::LogApiSetError(L"AcquireStateLock", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x38B, v7, (const char *)(unsigned int)v4, v9);
      __debugbreak();
    }
    v5 = (unsigned __int16)v4;
    goto LABEL_4;
  }
  SetLastError_0(0);
  return 1LL;
}
