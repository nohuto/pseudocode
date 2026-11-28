/*
 * XREFs of AcquireStateLock @ 0x180006770
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180007450 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800D91D4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  int v3; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  DWORD v6; // ecx
  int v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+20h] [rbp-18h]
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v8);
LABEL_11:
    Logging::LogApiSetError(L"AcquireStateLock", v3);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v8);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x38B, v5, (const char *)(unsigned int)v3, v9);
      JUMPOUT(0x18000687CLL);
    }
    v6 = (unsigned __int16)v3;
    goto LABEL_16;
  }
  v4 = StateLock::Acquire(a1, a2, a3);
  v3 = v4;
  if ( v4 != -2147024894 )
  {
    if ( v4 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x377,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v8);
    if ( v3 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    if ( v3 != -2147024894 )
    {
      if ( v3 == -2144272384 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x386,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)0x80310000LL,
          (int)"Volume locked",
          v10);
        v3 = -2147023537;
      }
      goto LABEL_11;
    }
  }
  v6 = 2;
LABEL_16:
  SetLastError_0(v6);
  return 0LL;
}
