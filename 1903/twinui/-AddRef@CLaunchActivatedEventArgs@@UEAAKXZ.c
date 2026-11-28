/*
 * XREFs of ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x1800497C0
 * Callers:
 *     ?AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ @ 0x1800C9680 (-AddRef@CLaunchActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ @ 0x1800C9690 (-AddRef@CLaunchActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ @ 0x1800C96A0 (-AddRef@CLaunchActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ @ 0x1800C96B0 (-AddRef@CLaunchActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WIA@EAAKXZ @ 0x1800C96C0 (-AddRef@CLaunchActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WII@EAAKXZ @ 0x1800C96D0 (-AddRef@CLaunchActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WJA@EAAKXZ @ 0x1800C96E0 (-AddRef@CLaunchActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ @ 0x1800C96F0 (-AddRef@CLaunchActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WNA@EAAKXZ @ 0x1800C9700 (-AddRef@CLaunchActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WNI@EAAKXZ @ 0x1800C9710 (-AddRef@CLaunchActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WOA@EAAKXZ @ 0x1800C9720 (-AddRef@CLaunchActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@WOI@EAAKXZ @ 0x1800C9730 (-AddRef@CLaunchActivatedEventArgs@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::AddRef(CLaunchActivatedEventArgs *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
