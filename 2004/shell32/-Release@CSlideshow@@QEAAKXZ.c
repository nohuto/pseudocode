/*
 * XREFs of ?Release@CSlideshow@@QEAAKXZ @ 0x18008C3AC
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008C484 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180567EC0 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??_GCSlideshow@@AEAAPEAXI@Z @ 0x18008C3D8 (--_GCSlideshow@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSlideshow::Release(CSlideshow *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
    CSlideshow::`scalar deleting destructor'(this, a2);
  return v2;
}
