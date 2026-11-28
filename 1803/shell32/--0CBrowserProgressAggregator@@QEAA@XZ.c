/*
 * XREFs of ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x18006A814
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x180068740 (CBrowserProgressAggregator_CreateInstance.c)
 * Callees:
 *     <none>
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::CBrowserProgressAggregator(
        CBrowserProgressAggregator *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
