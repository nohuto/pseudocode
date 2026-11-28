/*
 * XREFs of ??_ECMountPoint@@MEAAPEAXI@Z @ 0x18031CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CMountPoint *__fastcall CMountPoint::`vector deleting destructor'(CMountPoint *this, char a2)
{
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
