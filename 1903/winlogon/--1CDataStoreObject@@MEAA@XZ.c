/*
 * XREFs of ??1CDataStoreObject@@MEAA@XZ @ 0x14005CFCC
 * Callers:
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14005D000 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x1400752C0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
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
