/*
 * XREFs of ??_ECMachine@@UEAAPEAXI@Z @ 0x1400105B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 */

CMachine *__fastcall CMachine::`vector deleting destructor'(CMachine *this, char a2)
{
  void *v2; // r8
  HKEY v5; // rcx
  bool v6; // zf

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
  v6 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v6 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
