/*
 * XREFs of ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802D5950
 * Callers:
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802CC950 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalWindowExperienceManager::_UnRegisterForHookService(ModalWindowExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v5 = v2;
  v3 = *((_DWORD *)this + 68);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v4, (__int64 *)this + 41);
  *((_DWORD *)this + 68) = 0;
  if ( v2 )
    LeaveCriticalSection(v2);
  if ( v4 && v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
}
