/*
 * XREFs of ??1CUserEventTimer@@EEAA@XZ @ 0x1803AAE68
 * Callers:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x1803AAF00 (--_ECUserEventTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x1803AB4A4 (-_KillIntervalTimer@CUserEventTimer@@AEAAXXZ.c)
 */

void __fastcall CUserEventTimer::~CUserEventTimer(CUserEventTimer *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CUserEventTimer::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DeleteCB, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CUserEventTimer::_KillIntervalTimer(this);
  DestroyWindow(*((HWND *)this + 4));
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
