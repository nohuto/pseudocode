/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18032DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1800110D0 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     s_CalculateNotifyMask @ 0x18001CDA4 (s_CalculateNotifyMask.c)
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18032DCBC (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DE2C (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        unsigned __int64 *a2,
        unsigned int a3,
        struct IImmersiveShellHookNotification *a4,
        unsigned int *a5)
{
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rbp
  const struct _GUID *v12; // r8
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 50) || IsAgile((struct IUnknown *)a4) )
  {
    v10 = s_CalculateNotifyMask(a2, a3);
    v14 = 0LL;
    v11 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v9 = CShellHookNotificationHolder::CreateInstance(v11, a4, v12, &v14);
    if ( v9 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
      v9 = CEventSource<IImmersiveSessionIdleNotification>::Advise((__int64)this + 160, (__int64)v14, a5);
      if ( v9 >= 0 )
        *((_QWORD *)this + 27) |= v11;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
