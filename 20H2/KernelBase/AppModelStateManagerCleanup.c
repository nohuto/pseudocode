/*
 * XREFs of AppModelStateManagerCleanup @ 0x1800161C4
 * Callers:
 *     KernelBaseDllInitialize @ 0x1800167B0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___ @ 0x1801039E0 (wil--details--lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___--_lambda_call__lambda_9056.c)
 */

void AppModelStateManagerCleanup()
{
  int v0; // ebx
  ULONG v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+41h] [rbp+9h]

  RtlAcquireSRWLockExclusive(&Logging::lock);
  v5 = 1;
  if ( !Logging::eventRegisteredHandle )
    goto LABEL_2;
  v1 = EtwEventUnregister(Logging::eventRegisteredHandle);
  if ( !v1 )
  {
    Logging::eventRegisteredHandle = 0LL;
LABEL_2:
    RtlReleaseSRWLockExclusive(&Logging::lock);
    v0 = 0;
    goto LABEL_3;
  }
  v0 = wil::details::in1diag3::Return_Win32Msg(
         retaddr,
         (void *)0x28,
         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
         (const char *)v1,
         (unsigned int)"EtwEventUnregister",
         v2);
  wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___(&v4);
LABEL_3:
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v0);
}
