/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18001E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18001EA94 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18001EB78 (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 *     s_CalculateNotifyMask @ 0x18001ED50 (s_CalculateNotifyMask.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180114270 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *a2,
        unsigned int a3,
        struct IImmersiveShellHookNotification *a4,
        unsigned int *a5)
{
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  const struct _GUID *v11; // r8
  int v12; // ebx
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == *((_DWORD *)this + 50) || IsAgile((struct IUnknown *)a4) )
  {
    v9 = s_CalculateNotifyMask(a2, a3);
    v14 = 0LL;
    v10 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v12 = CShellHookNotificationHolder::CreateInstance(v10, a4, v11, &v14);
    if ( v12 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
      v12 = CEventSource<IImmersiveSessionIdleNotification>::Advise((char *)this + 160, v14, a5);
      if ( v12 >= 0 )
        *((_QWORD *)this + 27) |= v10;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
