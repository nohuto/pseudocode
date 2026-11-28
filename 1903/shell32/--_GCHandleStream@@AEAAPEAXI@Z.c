/*
 * XREFs of ??_GCHandleStream@@AEAAPEAXI@Z @ 0x18041D450
 * Callers:
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1804213F0 (-Release@CHandleStream@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180421950 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void **__fastcall CHandleStream::`scalar deleting destructor'(void **this)
{
  char *v2; // rcx

  *this = &CHandleStream::`vftable';
  SafeCloseHandle(this + 6);
  v2 = (char *)this[2];
  this[2] = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  operator delete(this);
  return this;
}
