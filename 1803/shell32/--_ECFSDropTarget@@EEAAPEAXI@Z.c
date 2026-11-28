/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800A4A90
 * Callers:
 *     ?Release@CFSDropTarget@@UEAAKXZ @ 0x1800A49E0 (-Release@CFSDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800A4968 (--1CFSDropTarget@@EEAA@XZ.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
