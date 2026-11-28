/*
 * XREFs of ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB094
 * Callers:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB040 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800C77A0 (-GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationForCallingProcess(_GUID *ppv, void **riid)
{
  int CallingProcessHandle; // eax
  int IsApplicationServiceSupported; // ebx
  __int64 ProcessId; // rdi
  CAutoHandle<void *> hProcess; // [rsp+30h] [rbp+8h] BYREF

  hProcess._obj = ppv;
  *riid = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&hProcess);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ASSERT_IF_RUNTIMEBROKER, &hProcess._obj);
  IsApplicationServiceSupported = 0;
  if ( CallingProcessHandle < 0 )
    IsApplicationServiceSupported = CallingProcessHandle;
  if ( IsApplicationServiceSupported >= 0 )
  {
    ProcessId = GetProcessId(hProcess._obj);
    IsApplicationServiceSupported = CoreIsApplicationServiceSupported(
                                      ProcessId,
                                      &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1);
    if ( IsApplicationServiceSupported >= 0 )
      IsApplicationServiceSupported = CoreQueryApplicationService(
                                        (unsigned int)ProcessId,
                                        &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
                                        &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
                                        riid);
  }
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&hProcess);
  return (unsigned int)IsApplicationServiceSupported;
}
