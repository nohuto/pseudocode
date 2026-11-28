/*
 * XREFs of ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180379F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x180379380 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803796E4 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037B714 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18037C974 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037CA98 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037D1E0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     WPP_SF_dqSS @ 0x18037DBA4 (WPP_SF_dqSS.c)
 */

__int64 __fastcall CPlayToCharmSession::OnDeviceElementSourceNotification(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // edi
  int v10; // edi

  v6 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v7 = (a3 + 16) & -(__int64)(a3 != 0);
    if ( a3 )
      v8 = *(_QWORD *)(a3 + 1056);
    else
      v8 = 0LL;
    WPP_SF_dqSS(*((_QWORD *)WPP_GLOBAL_Control + 12), a3, v8, v7);
  }
  if ( a2 )
  {
    v9 = a2 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          return (unsigned int)-2147418113;
        return (unsigned int)CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)(a1 - 56));
      }
      else
      {
        return (unsigned int)CPlayToCharmSession::_UpdateTile(
                               (CPlayToCharmSession *)(a1 - 56),
                               (struct DeviceDisplayItem *)a3);
      }
    }
    else
    {
      return (unsigned int)CPlayToCharmSession::_RemoveTile(
                             (CPlayToCharmSession *)(a1 - 56),
                             (struct DeviceDisplayItem *)a3);
    }
  }
  if ( a3
    && IsPlayToDeviceSupported((const WCHAR *)a3)
    && (!*(_DWORD *)(a3 + 8) || *(_DWORD *)(a3 + 8) == 3 && IsWakeableDevice((struct DeviceDisplayItem *)a3)) )
  {
    return (unsigned int)CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(a1 - 56), (struct DeviceDisplayItem *)a3);
  }
  return v6;
}
