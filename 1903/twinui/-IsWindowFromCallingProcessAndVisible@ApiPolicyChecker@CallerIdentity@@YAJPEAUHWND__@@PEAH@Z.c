/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180431E8C
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803A7D20 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180132648 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180432274 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(HWND__ *hwnd, int *pfVisible)
{
  int IsWindowFromCallingProcess; // edi
  unsigned __int8 *v5; // rax
  void *obj; // rbx
  signed int LastError; // eax
  int fRemoteDebuggerPresent; // [rsp+38h] [rbp+10h] BYREF
  CAutoHandle<void *> hCallingProcessHandle; // [rsp+40h] [rbp+18h] BYREF

  *pfVisible = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                 hwnd,
                                 &fRemoteDebuggerPresent);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( fRemoteDebuggerPresent && GetForegroundWindow() == hwnd && IsWindowVisible(hwnd) )
      *pfVisible = 1;
    if ( !*pfVisible )
    {
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(
                                     RCC_ASSERT_IF_RUNTIMEBROKER,
                                     (unsigned int *)&fRemoteDebuggerPresent);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v5 = (unsigned __int8 *)OpenProcess(0x400u, 0, fRemoteDebuggerPresent);
        CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(
          (CCoTaskMemPtr<unsigned char> *)&hCallingProcessHandle,
          v5);
        obj = hCallingProcessHandle._obj;
        if ( hCallingProcessHandle._obj )
        {
          IsWindowFromCallingProcess = 0;
        }
        else
        {
          LastError = GetLastError();
          IsWindowFromCallingProcess = LastError;
          if ( LastError > 0 )
            IsWindowFromCallingProcess = (unsigned __int16)LastError | 0x80070000;
          if ( IsWindowFromCallingProcess < 0 )
            goto LABEL_14;
        }
        fRemoteDebuggerPresent = 0;
        CheckRemoteDebuggerPresent(obj, &fRemoteDebuggerPresent);
        *pfVisible = fRemoteDebuggerPresent;
LABEL_14:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&hCallingProcessHandle);
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
