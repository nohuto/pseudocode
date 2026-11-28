/*
 * XREFs of ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803C84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803C7964 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803C7CA0 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803C9C7C (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1803CAE50 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CAF58 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803CB620 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     WPP_SF_dqSS @ 0x1803CBF94 (WPP_SF_dqSS.c)
 */

__int64 __fastcall CPlayToCharmSession::OnDeviceElementSourceNotification(
        CPlayToCharmSession *this,
        int NotificationType,
        DeviceDisplayItem *pDeviceItem)
{
  unsigned int v6; // ebx
  const _GUID *id; // r8
  wchar_t *Logger; // rax
  int v9; // edi
  int v10; // edi

  v6 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    id = (const _GUID *)((unsigned __int64)pDeviceItem->szID & -(__int64)(pDeviceItem != 0LL));
    if ( pDeviceItem )
      Logger = pDeviceItem->pszDisplayName;
    else
      Logger = 0LL;
    WPP_SF_dqSS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      (unsigned __int16)WPP_GLOBAL_Control,
      id,
      NotificationType,
      pDeviceItem,
      Logger,
      (const wchar_t *)id);
  }
  if ( NotificationType )
  {
    v9 = NotificationType - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          return (unsigned int)-2147418113;
        return (unsigned int)CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 64));
      }
      else
      {
        return (unsigned int)CPlayToCharmSession::_UpdateTile((CPlayToCharmSession *)((char *)this - 64), pDeviceItem);
      }
    }
    else
    {
      return (unsigned int)CPlayToCharmSession::_RemoveTile((CPlayToCharmSession *)((char *)this - 64), pDeviceItem);
    }
  }
  if ( pDeviceItem
    && IsPlayToDeviceSupported(pDeviceItem)
    && (pDeviceItem->state == DDIS_Connected || pDeviceItem->state == DDIS_Disabled && IsWakeableDevice(pDeviceItem)) )
  {
    return (unsigned int)CPlayToCharmSession::_AddTile((CPlayToCharmSession *)((char *)this - 64), pDeviceItem);
  }
  return v6;
}
