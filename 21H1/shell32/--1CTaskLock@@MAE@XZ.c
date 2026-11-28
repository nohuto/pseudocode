/*
 * XREFs of ??1CTaskLock@@MAE@XZ @ 0x69C0BE9F
 * Callers:
 *     ??_GCTaskLock@@MAEPAXI@Z @ 0x69C0C1A0 (--_GCTaskLock@@MAEPAXI@Z.c)
 *     ??_ECMNLock@@UAEPAXI@Z @ 0x69CE89F0 (--_ECMNLock@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 */

void __thiscall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_DWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 4));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  if ( *((_DWORD *)this + 13) )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 13);
}
