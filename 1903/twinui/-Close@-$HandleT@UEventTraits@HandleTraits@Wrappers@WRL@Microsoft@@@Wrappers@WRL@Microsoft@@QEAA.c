/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005C3FC
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18005C330 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800ADC00 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180306F04 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x180306F1C (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x18044B4DC (_lambda_4b40e11e523127b04fe0b4acce958fae_--operator().c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18044B66C (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits> *this)
{
  signed int LastError; // eax
  unsigned int v3; // edx

  if ( this->handle_ )
  {
    if ( !this->InternalClose(this) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException(LastError, v3);
      __debugbreak();
    }
    this->handle_ = 0LL;
  }
}
