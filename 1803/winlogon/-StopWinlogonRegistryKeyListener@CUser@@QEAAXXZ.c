/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140047598
 * Callers:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140046E3C (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140047358 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(CUser *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HKEY v4; // rcx

  *((_DWORD *)this + 148) = 0;
  v2 = (void *)*((_QWORD *)this + 72);
  if ( v2 )
  {
    UnregisterWaitEx(v2, 0LL);
    *((_QWORD *)this + 72) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 71);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 71) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 70);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 70) = 0LL;
  }
}
