/*
 * XREFs of AppModelStateManagerCleanup @ 0x18001ADDC
 * Callers:
 *     KernelBaseDllInitialize @ 0x18001B7D0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___ @ 0x1800DA80C (wil--details--lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___--_lambda_call__lambda_9056.c)
 */

void AppModelStateManagerCleanup()
{
  int v0; // ebx
  ULONG v1; // eax
  unsigned int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+31h] [rbp+9h]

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
  v0 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x25,
         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
         (const char *)v1,
         v2);
  wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___(&v4);
LABEL_3:
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v0,
      v2);
}
