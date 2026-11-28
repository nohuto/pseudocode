/*
 * XREFs of ??0CBrowserProgressAggregator@@QAE@XZ @ 0x69902EEE
 * Callers:
 *     _CBrowserProgressAggregator_CreateInstance@12 @ 0x69900C70 (_CBrowserProgressAggregator_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBrowserProgressAggregator *__thiscall CBrowserProgressAggregator::CBrowserProgressAggregator(
        CBrowserProgressAggregator *this)
{
  *(_DWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_DWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 9) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return this;
}
