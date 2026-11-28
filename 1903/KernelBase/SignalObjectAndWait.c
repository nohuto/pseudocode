/*
 * XREFs of SignalObjectAndWait @ 0x1800F8DB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18007C8D0 (BaseFormatTimeOut.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

DWORD __stdcall SignalObjectAndWait(
        HANDLE hObjectToSignal,
        HANDLE hObjectToWaitOn,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  LARGE_INTEGER *v8; // r14
  int v9; // eax
  DWORD v10; // edi
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+40h] [rbp-68h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  switch ( (_DWORD)hObjectToWaitOn )
  {
    case 0xFFFFFFF4:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hObjectToWaitOn = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v8 = (LARGE_INTEGER *)BaseFormatTimeOut(&v12, dwMilliseconds);
  while ( 1 )
  {
    v9 = NtSignalAndWaitForSingleObject(hObjectToSignal, hObjectToWaitOn, bAlertable, v8);
    v10 = v9;
    if ( v9 < 0 )
      break;
    if ( !bAlertable || v9 != 257 )
      goto LABEL_14;
  }
  BaseSetLastNTError(v9);
  v10 = -1;
LABEL_14:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v10;
}
