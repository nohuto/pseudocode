/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801BB4C0
 * Callers:
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801B8490 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801B8890 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801B8990 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801B8AC0 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x1801B9660 (--1AutoPlayTile@@UEAA@XZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801BB8CC (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1801BD9A0 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801C1780 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801C1850 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x1801C4D88 (--1CAutoplayUIData@@EEAA@XZ.c)
 *     ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801C5118 (-SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v1 && this )
    ((void (__fastcall *)(CAutoPlayHandlerChooser *, __int64))this->~CAutoPlayHandlerChooser)(this, 1LL);
  return v1;
}
