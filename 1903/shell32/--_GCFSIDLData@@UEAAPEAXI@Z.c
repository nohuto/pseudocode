/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x180268780
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18026868C (--1CFSIDLData@@UEAA@XZ.c)
 */

CFSIDLData *__fastcall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFSIDLData::~CFSIDLData(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
