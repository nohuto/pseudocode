/*
 * XREFs of ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1803B1080
 * Callers:
 *     SHIsFileAvailableOffline @ 0x1801AF130 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1801EECA4 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1801EEDD4 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180320E7C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803B0C04 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1803B0E24 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x1803B1C14 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x1801A7C5C (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z.c)
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x1803B1AF4 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::DoTask(__int64 a1, __int64 a2)
{
  int v4; // esi
  signed int v5; // eax

  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  v4 = CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(a1, 1LL);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 48) = a2;
    v5 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
    v4 = v5;
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a2 + 12) = 0;
  return (unsigned int)v4;
}
