/*
 * XREFs of ??0CUADBLog@@IAE@XZ @ 0x69919074
 * Callers:
 *     ?CUADBLog_Create@@YGPAVCUADBLog@@XZ @ 0x69918F30 (-CUADBLog_Create@@YGPAVCUADBLog@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CUADBLog *__thiscall CUADBLog::CUADBLog(CUADBLog *this)
{
  *(_DWORD *)this = &CUADBLog::`vftable';
  *((_DWORD *)this + 286) = 0;
  *((_DWORD *)this + 287) = 1;
  *((_DWORD *)this + 695) &= 0xFFFFFFF8;
  *((_DWORD *)this + 291) = &CUASession::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 1);
  return this;
}
