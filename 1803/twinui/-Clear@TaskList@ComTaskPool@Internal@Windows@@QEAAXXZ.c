/*
 * XREFs of ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180032814
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18002ECB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180032550 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x18009607C (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::TaskList::Clear(
        struct Windows::Internal::ComTaskPool::TaskData **this,
        unsigned int a2)
{
  struct Windows::Internal::ComTaskPool::TaskData *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    *this = (struct Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 3) = 0LL;
    if ( this[1] == v3 )
      this[1] = 0LL;
    do
    {
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v3, a2);
      v3 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)this);
    }
    while ( v3 );
  }
}
