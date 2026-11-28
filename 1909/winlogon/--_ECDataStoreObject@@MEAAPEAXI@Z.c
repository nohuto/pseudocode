/*
 * XREFs of ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140065750
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x14006571C (--1CDataStoreObject@@MEAA@XZ.c)
 */

CDataStoreObject *__fastcall CDataStoreObject::`vector deleting destructor'(CDataStoreObject *this, char a2)
{
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
