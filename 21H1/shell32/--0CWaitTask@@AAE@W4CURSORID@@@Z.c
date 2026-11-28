/*
 * XREFs of ??0CWaitTask@@AAE@W4CURSORID@@@Z @ 0x698FB70E
 * Callers:
 *     ?CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z @ 0x698FB666 (-CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

char *__thiscall CWaitTask::CWaitTask(char *this, int a2)
{
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = GetCurrentThreadId();
  *((_DWORD *)this + 6) = a2;
  this[20] = 0;
  this[52] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 28));
  return this;
}
