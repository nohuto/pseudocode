/*
 * XREFs of WaitForSingleObjectEx @ 0x1800215D0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180021140 (GetUserDefaultLCID.c)
 *     WaitForSingleObject @ 0x180021340 (WaitForSingleObject.c)
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetOverlappedResult @ 0x18002ADC0 (GetOverlappedResult.c)
 *     OutputDebugStringA @ 0x180033A80 (OutputDebugStringA.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180034894 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     BasepCopyIntegrity @ 0x180051A88 (BasepCopyIntegrity.c)
 *     GetOverlappedResultEx @ 0x180053ED0 (GetOverlappedResultEx.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     NlsCheckStaleCache @ 0x180062178 (NlsCheckStaleCache.c)
 *     BasepCopyCompression @ 0x18008D03C (BasepCopyCompression.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C160C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800C194C (BasepCsvEnableDirectIO.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800C98A8 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800F5320 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     _ClosePseudoConsoleMembers @ 0x1800FCA10 (_ClosePseudoConsoleMembers.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  HANDLE StandardError; // r14
  LARGE_INTEGER *p_Timeout; // rsi
  NTSTATUS v8; // eax
  DWORD v9; // edi
  LARGE_INTEGER Timeout; // [rsp+28h] [rbp-70h] BYREF
  _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+30h] [rbp-68h] BYREF

  v4 = dwMilliseconds;
  Frame.Size = 72LL;
  Frame.Format = 1;
  memset(&Frame.Frame, 0, 56);
  if ( bAlertable )
    RtlActivateActivationContextUnsafeFast(&Frame, 0LL);
  StandardError = hHandle;
  if ( (unsigned int)hHandle >= 0xFFFFFFF4 )
  {
    if ( (_DWORD)hHandle == -12 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
    }
    else if ( (_DWORD)hHandle == -11 )
    {
      StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
    }
    else
    {
      StandardError = hHandle;
      if ( (_DWORD)hHandle == -10 )
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
    }
  }
  if ( (_DWORD)v4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    Timeout.QuadPart = -10000 * v4;
    p_Timeout = &Timeout;
  }
  while ( 1 )
  {
    v8 = NtWaitForSingleObject(StandardError, bAlertable, p_Timeout);
    v9 = v8;
    if ( v8 < 0 )
      break;
    if ( !bAlertable || v8 != 257 )
      goto LABEL_18;
  }
  BaseSetLastNTError((unsigned int)v8);
  v9 = -1;
LABEL_18:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v9;
}
