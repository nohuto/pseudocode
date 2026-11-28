/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x18028143C
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z @ 0x18011CD90 (--_ECIDLDropTarget@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x18043651C (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
