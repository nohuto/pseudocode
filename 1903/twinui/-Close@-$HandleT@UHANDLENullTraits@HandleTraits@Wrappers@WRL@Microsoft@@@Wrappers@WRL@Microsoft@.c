/*
 * XREFs of ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180448510
 * Callers:
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800ADC00 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18044B66C (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C73A4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits> *this)
{
  int LastError; // eax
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
