/*
 * XREFs of ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1801ED6C4
 * Callers:
 *     ??_G?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z @ 0x1801E80FC (--_G-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAPEAXI@Z.c)
 *     SHIsFileAvailableOffline @ 0x1801F5920 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802381C0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802382FC (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x180381A10 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18041B064 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18041B178 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18041B3B0 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x1801EDDF0 (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z.c)
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x1801F05D0 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::TerminateThread(__int64 a1)
{
  int v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  if ( (int)CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(a1, 0LL) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 1LL);
    if ( v2 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(a1 + 88), 0xFFFFFFFF) )
      {
        v2 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v2;
}
