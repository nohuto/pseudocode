/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x180261970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x180261878 (--1CFSIDLData@@UEAA@XZ.c)
 */

CFSIDLData *__fastcall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFSIDLData::~CFSIDLData(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
