/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18002A294
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18002A1C8 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x18009BF40 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802E6AA0 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1802E6AB8 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     _lambda_f7afce22b4b4163279d03025d2fed764_::operator() @ 0x18043103C (_lambda_f7afce22b4b4163279d03025d2fed764_--operator().c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1804311CC (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804314B0 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B08E8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
