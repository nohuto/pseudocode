/*
 * XREFs of ??1CTaskLock@@MEAA@XZ @ 0x1804152E8
 * Callers:
 *     ??_GCTaskLock@@MEAAPEAXI@Z @ 0x180415570 (--_GCTaskLock@@MEAAPEAXI@Z.c)
 *     ??_GCMNLock@@UEAAPEAXI@Z @ 0x180529070 (--_GCMNLock@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1801C3790 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 11) )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((struct _DPA **)this + 11);
}
