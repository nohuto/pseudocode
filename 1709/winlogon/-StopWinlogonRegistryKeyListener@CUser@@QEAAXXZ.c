/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001A044
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001A0AC (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14001C340 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(CUser *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HKEY v4; // rcx

  *((_DWORD *)this + 140) = 0;
  v2 = (void *)*((_QWORD *)this + 68);
  if ( v2 )
  {
    UnregisterWaitEx(v2, 0LL);
    *((_QWORD *)this + 68) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 67);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 67) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 66);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 66) = 0LL;
  }
}
