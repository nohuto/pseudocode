/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180060F00
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180054C80 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800509D0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 */

void __fastcall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  if ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState(this, 0LL) != 9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !(unsigned int)SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
