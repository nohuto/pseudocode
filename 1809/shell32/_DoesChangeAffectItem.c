/*
 * XREFs of _DoesChangeAffectItem @ 0x18053E720
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000C500 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 */

bool __fastcall DoesChangeAffectItem(char *Src, char *Buf2, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && ILIsParent(Src, Buf2, 0) )
    return 1;
  if ( (a3 & 2) != 0 )
    return ILIsParent(Buf2, Src, 0) != 0LL;
  return v3;
}
