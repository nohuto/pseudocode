/*
 * XREFs of WaitForSingleObjectEx @ 0x180040EA0
 * Callers:
 *     GetOverlappedResult @ 0x18002A860 (GetOverlappedResult.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180040CE4 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     WaitForSingleObject @ 0x180040D20 (WaitForSingleObject.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     BasepCopyIntegrity @ 0x18004E068 (BasepCopyIntegrity.c)
 *     BasepCopyCompression @ 0x180082FE4 (BasepCopyCompression.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18008D54C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800BB564 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800BB8A8 (BasepCsvEnableDirectIO.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800C3668 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800ED310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     GetOverlappedResultEx @ 0x1800FEFD0 (GetOverlappedResultEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable)
{
  __int64 v4; // rsi
  HANDLE StandardError; // r14
  LARGE_INTEGER *p_Timeout; // rsi
  int v8; // eax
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
  BaseSetLastNTError(v8);
  v9 = -1;
LABEL_18:
  if ( bAlertable )
    RtlDeactivateActivationContextUnsafeFast(&Frame);
  return v9;
}
