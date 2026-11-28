/*
 * XREFs of GetQueuedCompletionStatusEx @ 0x1800FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18007D230 (BaseFormatTimeOut.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

BOOL __stdcall GetQueuedCompletionStatusEx(
        HANDLE CompletionPort,
        LPOVERLAPPED_ENTRY lpCompletionPortEntries,
        ULONG ulCount,
        PULONG ulNumEntriesRemoved,
        DWORD dwMilliseconds,
        BOOL fAlertable)
{
  LARGE_INTEGER *Timeout; // r15
  BOOL v12; // ebx
  int v13; // eax
  ULONG v14; // ecx
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+10h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( lpCompletionPortEntries && ulNumEntriesRemoved && ulCount )
  {
    Timeout = (LARGE_INTEGER *)BaseFormatTimeOut(&v16, dwMilliseconds);
    if ( fAlertable )
      RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v12 = 0;
    do
    {
      v13 = NtRemoveIoCompletionEx(
              CompletionPort,
              (PFILE_IO_COMPLETION_INFORMATION)lpCompletionPortEntries,
              ulCount,
              ulNumEntriesRemoved,
              Timeout,
              fAlertable);
      if ( v13 < 0 )
      {
        BaseSetLastNTError(v13);
        goto LABEL_18;
      }
    }
    while ( fAlertable && v13 == 257 );
    v14 = 258;
    if ( v13 == 258 )
    {
LABEL_15:
      RtlSetLastWin32Error(v14);
      goto LABEL_18;
    }
    if ( v13 == 128 )
    {
      v14 = 735;
      goto LABEL_15;
    }
    v14 = 192;
    if ( v13 == 192 )
      goto LABEL_15;
    v12 = 1;
LABEL_18:
    if ( fAlertable )
      RtlDeactivateActivationContextUnsafeFast(&Frame);
    return v12;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
