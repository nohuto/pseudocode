/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002697C
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1800268B0 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800B5C80 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802D4FA4 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1802D4FBC (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x180364204 (--1CDevicesFlow@@UEAA@XZ.c)
 *     _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x180416694 (_lambda_4b40e11e523127b04fe0b4acce958fae_--operator().c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x180416824 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x180416AF4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        __int64 a1)
{
  signed int LastError; // eax
  int v3; // edx
  unsigned int v4; // r8d

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v3, v4);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
