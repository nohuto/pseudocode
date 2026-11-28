/*
 * XREFs of ??1CSlideshow@@AAE@XZ @ 0x69978FEA
 * Callers:
 *     ?Release@CSlideshow@@QAEKXZ @ 0x69978FBA (-Release@CSlideshow@@QAEKXZ.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF (-_StopWorkerThread@CSlideshow@@AAEXXZ.c)
 */

void __thiscall CSlideshow::~CSlideshow(CSlideshow *this)
{
  CWorkItemQueue *v2; // ecx
  UINT_PTR v3; // [esp-4h] [ebp-8h]

  if ( CSlideshow::IsRunning(this, 0) )
  {
    LODWORD(v3) = *((_DWORD *)this + 4);
    KillTimer(*((HWND *)this + 3), v3);
    CSlideshow::_StopWorkerThread(this);
  }
  if ( *((_DWORD *)this + 5) )
    UnregisterPowerSettingNotification(*((HPOWERNOTIFY *)this + 5));
  if ( *((_DWORD *)this + 6) )
    UnregisterPowerSettingNotification(*((HPOWERNOTIFY *)this + 6));
  v2 = (CWorkItemQueue *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v2 )
    CWorkItemQueue::Release(v2);
}
