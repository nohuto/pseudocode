/*
 * XREFs of ??0?$CComTaskThread@VCCscUiComTaskContext@@@@AAE@PAVCCscUiComTaskContext@@@Z @ 0x69A5C2FB
 * Callers:
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

char *__thiscall CComTaskThread<CCscUiComTaskContext>::CComTaskThread<CCscUiComTaskContext>(char *this, int a2)
{
  *((_DWORD *)this + 8) = a2;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 4));
  return this;
}
