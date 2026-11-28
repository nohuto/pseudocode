/*
 * XREFs of ??0CProgressTimer@@QEAA@XZ @ 0x18039C714
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18039D55C (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 * Callees:
 *     ?_InitData@CProgressTimer@@AEAAXXZ @ 0x1803A0C84 (-_InitData@CProgressTimer@@AEAAXXZ.c)
 */

CProgressTimer *__fastcall CProgressTimer::CProgressTimer(CProgressTimer *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CProgressTimer::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CProgressTimer::_InitData(this);
  *((_DWORD *)this + 2217) = 99;
  *((_QWORD *)this + 1110) = 0LL;
  *((_DWORD *)this + 2216) = 0;
  *((_QWORD *)this + 1109) = 0LL;
  return this;
}
