/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x140062F58
 * Callers:
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140062F90 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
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
