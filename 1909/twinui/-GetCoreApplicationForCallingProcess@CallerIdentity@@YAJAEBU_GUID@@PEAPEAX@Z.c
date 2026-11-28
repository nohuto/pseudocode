/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9868
 * Callers:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9814 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800CC210 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  int CallingProcessHandle; // eax
  int IsApplicationServiceSupported; // ebx
  __int64 ProcessId; // rdi
  HANDLE Process; // [rsp+30h] [rbp+8h] BYREF

  Process = this;
  *(_QWORD *)&a2->Data1 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&Process);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &Process);
  IsApplicationServiceSupported = 0;
  if ( CallingProcessHandle < 0 )
    IsApplicationServiceSupported = CallingProcessHandle;
  if ( IsApplicationServiceSupported >= 0 )
  {
    ProcessId = GetProcessId(Process);
    IsApplicationServiceSupported = CoreIsApplicationServiceSupported(
                                      ProcessId,
                                      &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( IsApplicationServiceSupported >= 0 )
      IsApplicationServiceSupported = CoreQueryApplicationService(
                                        (unsigned int)ProcessId,
                                        &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                                        &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                                        a2);
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&Process);
  return (unsigned int)IsApplicationServiceSupported;
}
