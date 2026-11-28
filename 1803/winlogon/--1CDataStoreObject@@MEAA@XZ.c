/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x140011D20
 * Callers:
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140011D50 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x1400125D8 (--1CGlobalStore@@UEAA@XZ.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140029CB0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??1CSession@@UEAA@XZ @ 0x14002FA64 (--1CSession@@UEAA@XZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14003FBB0 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDataStoreObject::~CDataStoreObject(CDataStoreObject *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v1 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
