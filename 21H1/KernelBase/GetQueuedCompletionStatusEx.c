/*
 * XREFs of GetQueuedCompletionStatusEx @ 0x1801072A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006C8FC (BaseFormatTimeOut.c)
 */

BOOL __stdcall GetQueuedCompletionStatusEx(
        HANDLE CompletionPort,
        LPOVERLAPPED_ENTRY lpCompletionPortEntries,
        ULONG ulCount,
        PULONG ulNumEntriesRemoved,
        DWORD dwMilliseconds,
        BOOL fAlertable)
{
  LARGE_INTEGER *Timeout; // r12
  BOOL v11; // ebx
  int v12; // eax
  ULONG v13; // ecx
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+10h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( lpCompletionPortEntries && ulNumEntriesRemoved && ulCount )
  {
    Timeout = (LARGE_INTEGER *)BaseFormatTimeOut(&v16, dwMilliseconds);
    if ( fAlertable )
      RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
    v11 = 0;
    do
    {
      v12 = NtRemoveIoCompletionEx(
              CompletionPort,
              (PFILE_IO_COMPLETION_INFORMATION)lpCompletionPortEntries,
              ulCount,
              ulNumEntriesRemoved,
              Timeout,
              fAlertable);
      if ( v12 < 0 )
      {
        BaseSetLastNTError(v12);
        goto LABEL_17;
      }
    }
    while ( fAlertable && v12 == 257 );
    v13 = 258;
    if ( v12 == 258 )
    {
LABEL_14:
      RtlSetLastWin32Error(v13);
      goto LABEL_17;
    }
    if ( v12 == 128 )
    {
      v13 = 735;
      goto LABEL_14;
    }
    v13 = 192;
    if ( v12 == 192 )
      goto LABEL_14;
    v11 = 1;
LABEL_17:
    if ( fAlertable )
      RtlDeactivateActivationContextUnsafeFast(&Frame);
    return v11;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
