/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180417920
 * Callers:
 *     ?TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ @ 0x180144778 (-TryGetWindowIdOfCallerViaCoreWindow@CBrokeredLauncher@@CAKXZ.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804179F0 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180417784 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  CallerIdentity *v5; // rcx
  void **v6; // r8
  HRESULT CoreApplicationForCallingProcess; // ebx
  __int64 v8; // rbx
  DWORD dwTID; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, CallerIdentity *, const struct _GUID *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(
                                       v5,
                                       (const struct _GUID *)&v12,
                                       v6);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID(&dwTID);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( ((dwTID + 1) & 0xFFFFFFFE) == 0 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        v11 = 0LL;
        v8 = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        CoreApplicationForCallingProcess = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(
                                             v8,
                                             dwTID,
                                             &v11);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = (**v11)(v11, this, a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)CoreApplicationForCallingProcess;
}
