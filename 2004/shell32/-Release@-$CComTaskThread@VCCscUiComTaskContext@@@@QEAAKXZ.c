/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180212B78
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x180216A50 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x180216CC0 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 *     SHIsFileAvailableOffline @ 0x18021B510 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180264B14 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x180264C6C (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18043B9A8 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18043BB44 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18043BDA4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x18052CE40 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x18052D31C (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x18052DC98 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x18020E054 (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'((char *)a1);
  return v1;
}
