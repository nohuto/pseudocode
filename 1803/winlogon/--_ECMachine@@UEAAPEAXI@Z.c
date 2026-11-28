/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x140029CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     ??1CDataStoreObject@@MEAA@XZ @ 0x140011D20 (--1CDataStoreObject@@MEAA@XZ.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  void *v2; // r8
  HKEY v5; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  *(_QWORD *)this = &CMachine::`vftable';
  if ( v2 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 10);
  if ( v5 )
    RegCloseKey(v5);
  CDataStoreObject::~CDataStoreObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
