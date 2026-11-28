/*
 * XREFs of ??0CBrowserProgressAggregatorConnector@@QAE@XZ @ 0x69902E66
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBrowserProgressAggregatorConnector *__thiscall CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  *(_DWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_DWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 12) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return this;
}
