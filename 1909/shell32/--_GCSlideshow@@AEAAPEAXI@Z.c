/*
 * XREFs of ??_GCSlideshow@@AEAAPEAXI@Z @ 0x1800C422C
 * Callers:
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x1800C4200 (-Release@CSlideshow@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800C429C (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x18053BD98 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x18053D2E4 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 */

CSlideshow *__fastcall CSlideshow::`scalar deleting destructor'(CSlideshow *this)
{
  void *v2; // rcx
  void *v3; // rcx
  CWorkItemQueue *v4; // rcx

  if ( (unsigned int)CSlideshow::IsRunning(this, 0LL) )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    CSlideshow::_StopWorkerThread(this);
  }
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
    UnregisterPowerSettingNotification(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    UnregisterPowerSettingNotification(v3);
  v4 = (CWorkItemQueue *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
    CWorkItemQueue::Release(v4);
  CZeroInitNew::operator delete(this);
  return this;
}
