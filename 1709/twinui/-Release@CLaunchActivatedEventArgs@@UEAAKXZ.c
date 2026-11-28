/*
 * XREFs of ?Release@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x180046460
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?Release@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x1800FE1D0 (-Release@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x1800FE1E0 (-Release@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBAI@EAAKXZ @ 0x1800FE1F0 (-Release@CLaunchActivatedEventArgs@@WBAI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBBA@EAAKXZ @ 0x1800FE200 (-Release@CLaunchActivatedEventArgs@@WBBA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBBI@EAAKXZ @ 0x1800FE210 (-Release@CLaunchActivatedEventArgs@@WBBI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x1800FE220 (-Release@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1800FE230 (-Release@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ @ 0x1800FE240 (-Release@CLaunchActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WII@EAAKXZ @ 0x1800FE250 (-Release@CLaunchActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJA@EAAKXZ @ 0x1800FE260 (-Release@CLaunchActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ @ 0x1800FE270 (-Release@CLaunchActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ @ 0x1800FE280 (-Release@CLaunchActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WOA@EAAKXZ @ 0x1800FE290 (-Release@CLaunchActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?Release@CLaunchActivatedEventArgs@@WOI@EAAKXZ @ 0x1800FE2A0 (-Release@CLaunchActivatedEventArgs@@WOI@EAAKXZ.c)
 * Callees:
 *     ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z @ 0x180046300 (--_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::Release(CLaunchActivatedEventArgs *this)
{
  signed __int64 rawValue; // rax
  CLaunchActivatedEventArgs *v2; // r8
  unsigned __int32 v3; // ebx
  signed __int64 v4; // rtt
  void (__fastcall *v6)(CActivatedEventArgsBase *); // rax

  rawValue = this->refCount_.rawValue;
  v2 = this;
  while ( rawValue >= 0 )
  {
    v3 = rawValue - 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v4 == rawValue )
      goto LABEL_4;
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_4:
  if ( !v3 )
  {
    if ( this )
    {
      v6 = this->~CActivatedEventArgsBase;
      if ( (char *)v6 == (char *)CLaunchActivatedEventArgs::`scalar deleting destructor' )
        CLaunchActivatedEventArgs::`scalar deleting destructor'(this, 1);
      else
        ((void (__fastcall *)(CLaunchActivatedEventArgs *, __int64, CLaunchActivatedEventArgs *))v6)(this, 1LL, this);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, Microsoft::WRL::Details::ModuleBase_vtbl *, CLaunchActivatedEventArgs *))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount)(
        Microsoft::WRL::Details::ModuleBase::module_,
        Microsoft::WRL::Details::ModuleBase::module_->__vftable,
        v2);
  }
  return v3;
}
