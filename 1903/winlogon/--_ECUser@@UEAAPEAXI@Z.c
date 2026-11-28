/*
 * XREFs of ??_ECUser@@UEAAPEAXI@Z @ 0x140011200
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140011600 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140035624 (--3@YAXPEAX@Z.c)
 */

CUser *__fastcall CUser::`vector deleting destructor'(CUser *this, char a2)
{
  bool v4; // zf

  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp(this);
  v4 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v4 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
