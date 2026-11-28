/*
 * XREFs of WaitForSingleObjectEx @ 0x180023040
 * Callers:
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180022BB0 (GetUserDefaultLCID.c)
 *     WaitForSingleObject @ 0x180022DB0 (WaitForSingleObject.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18002DD84 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     GetOverlappedResult @ 0x180035AA0 (GetOverlappedResult.c)
 *     GetOverlappedResultEx @ 0x1800766B0 (GetOverlappedResultEx.c)
 *     NlsCheckStaleCache @ 0x18007D61C (NlsCheckStaleCache.c)
 *     BasepCopyIntegrity @ 0x180080828 (BasepCopyIntegrity.c)
 *     BasepCopyCompression @ 0x18009460C (BasepCopyCompression.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180099F28 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800B0650 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E282C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E2B6C (BasepCsvEnableDirectIO.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800EBFD0 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180117AC0 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     _ClosePseudoConsoleMembers @ 0x18011EFA0 (_ClosePseudoConsoleMembers.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
