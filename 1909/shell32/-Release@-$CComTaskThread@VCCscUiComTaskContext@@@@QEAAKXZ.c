/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1801EFB08
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1801F38D4 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1801F3B40 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 *     SHIsFileAvailableOffline @ 0x1801F82D0 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023D670 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x18023D7AC (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x180418DA4 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180418F34 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180419160 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x1805033F4 (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180503D54 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x1801EB2E4 (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    CComTaskThread<CCscUiComTaskContext>::`scalar deleting destructor'((char *)a1);
  return v1;
}
