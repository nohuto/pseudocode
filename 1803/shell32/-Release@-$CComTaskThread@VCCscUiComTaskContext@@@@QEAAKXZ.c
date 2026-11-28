/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1803B12A4
 * Callers:
 *     SHIsFileAvailableOffline @ 0x1801AF130 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1801EECA4 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1801EEDD4 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x18031E6C0 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180320E7C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1803B0A60 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803B0C04 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1803B0E24 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1803B1B1C (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1803B1BF0 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1801A7AE4 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1803B1304 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(char *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    if ( *((_QWORD *)lpMem + 11) )
    {
      CComTaskThread<CCscUiComTaskContext>::TerminateThread(lpMem);
      v3 = (void *)*((_QWORD *)lpMem + 11);
      if ( v3 )
        CloseHandle(v3);
    }
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(lpMem);
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 8));
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
