/*
 * XREFs of ??0CProgressTimer@@QAE@XZ @ 0x69BBF051
 * Callers:
 *     _CProgressTimer_CreateInstance@12 @ 0x69BC4CA8 (_CProgressTimer_CreateInstance@12.c)
 * Callees:
 *     ?_InitData@CProgressTimer@@AAEXXZ @ 0x69BC2A7E (-_InitData@CProgressTimer@@AAEXXZ.c)
 */

CProgressTimer *__thiscall CProgressTimer::CProgressTimer(CProgressTimer *this)
{
  *(_DWORD *)this = &CProgressTimer::`vftable';
  *((_DWORD *)this + 1) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CProgressTimer::_InitData(this);
  *((_DWORD *)this + 2211) = 99;
  *((_DWORD *)this + 2214) = 0;
  *((_DWORD *)this + 2215) = 0;
  *((_DWORD *)this + 2210) = 0;
  *((_DWORD *)this + 2212) = 0;
  *((_DWORD *)this + 2213) = 0;
  return this;
}
