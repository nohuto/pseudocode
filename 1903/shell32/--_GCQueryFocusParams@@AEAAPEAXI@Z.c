/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x1803669CC
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x180366E64 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180367460 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CQueryFocusParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  operator delete(this);
  return this;
}
