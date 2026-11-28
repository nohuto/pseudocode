/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18047B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 */

CNotifySubclassWndProc *__fastcall CNotifySubclassWndProc::`vector deleting destructor'(
        CNotifySubclassWndProc *this,
        char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CNotifySubclassWndProc::`vftable';
  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
