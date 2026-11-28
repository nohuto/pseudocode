/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x14003FBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x140011D20 (--1CDataStoreObject@@MEAA@XZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140040C38 (-CleanUp@CUser@@AEAAXXZ.c)
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
