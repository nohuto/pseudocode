/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x140024900
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F0DC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140031CB0 (--3@YAXPEAX@Z.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  bool v2; // zf
  HKEY v5; // rcx

  v2 = *((_QWORD *)this + 8) == 0LL;
  *(_QWORD *)this = &CMachine::`vftable';
  if ( !v2 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 10);
  if ( v5 )
    RegCloseKey(v5);
  v2 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v2 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
