/*
 * XREFs of ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800AAFEC
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800AAEE4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z @ 0x1800B8EA0 (-s_GetCallerOwnerWindow@AsyncWindowOperation@Internal@Windows@@CAJ_NPEAPEAUHWND__@@@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801461DC (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801D0F9C (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802C1214 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1803E1D60 (-get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AB040 (-GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCallingThread(HWND__ **phwnd)
{
  int CoreWindowForCallingThread; // ebx
  ICoreWindowInterop *ptr; // rcx
  Microsoft::WRL::ComPtr<ICoreWindowInterop> spWindowInterop; // [rsp+30h] [rbp+8h] BYREF

  *phwnd = 0LL;
  spWindowInterop.ptr_ = 0LL;
  CoreWindowForCallingThread = CallerIdentity::GetCoreWindowForCallingThread(
                                 &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                                 (void **)&spWindowInterop.ptr_);
  if ( CoreWindowForCallingThread >= 0 )
    CoreWindowForCallingThread = spWindowInterop.ptr_->get_WindowHandle(spWindowInterop.ptr_, phwnd);
  ptr = spWindowInterop.ptr_;
  if ( spWindowInterop.ptr_ )
  {
    spWindowInterop.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)CoreWindowForCallingThread;
}
