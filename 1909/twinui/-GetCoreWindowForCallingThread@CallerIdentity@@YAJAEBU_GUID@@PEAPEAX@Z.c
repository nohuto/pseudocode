/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9814
 * Callers:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800A97C0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180160BC0 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 * Callees:
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9868 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT CoreApplicationForCallingProcess; // ebx
  __int64 v6; // rcx
  __int64 (__fastcall ***v8)(_QWORD, CallerIdentity *, const struct _GUID *); // rcx
  DWORD dwTID; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, CallerIdentity *, const struct _GUID *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v11 = 0LL;
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(
                                       this,
                                       (const struct _GUID *)&v11,
                                       a3);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID(&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( ((dwTID + 1) & 0xFFFFFFFE) == 0 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        v10 = 0LL;
        CoreApplicationForCallingProcess = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(
                                             v11,
                                             dwTID,
                                             &v10);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = (**v10)(v10, this, a2);
        v8 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, CallerIdentity *, const struct _GUID *)))(*v8)[2])(v8);
        }
      }
    }
  }
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)CoreApplicationForCallingProcess;
}
