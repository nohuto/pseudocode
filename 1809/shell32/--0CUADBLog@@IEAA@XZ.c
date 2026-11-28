/*
 * XREFs of ??0CUADBLog@@IEAA@XZ @ 0x180050CC0
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180050AF8 (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 * Callees:
 *     <none>
 */

CUADBLog *__fastcall CUADBLog::CUADBLog(CUADBLog *this)
{
  *(_QWORD *)this = &CUADBLog::`vftable';
  *((_QWORD *)this + 149) = 0LL;
  *((_DWORD *)this + 300) = 1;
  *((_DWORD *)this + 711) &= 0xFFFFFFF8;
  *((_QWORD *)this + 153) = &CUASession::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return this;
}
