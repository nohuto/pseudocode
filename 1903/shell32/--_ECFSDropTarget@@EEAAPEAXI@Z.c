/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x18009E990
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x18009E960 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18009E9CC (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xB0uLL);
  return this;
}
