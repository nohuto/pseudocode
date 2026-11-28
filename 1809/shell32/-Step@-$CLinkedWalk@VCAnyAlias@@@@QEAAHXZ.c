/*
 * XREFs of ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180040114 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800AD7D4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1801070A0 (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18024F974 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180250340 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180250A28 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180251040 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<CAnyAlias>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
  }
  else
  {
    v2 = 0LL;
    if ( !*a1 )
      return v2 != 0LL;
    v2 = **a1;
  }
  a1[1] = (__int64 **)v2;
  return v2 != 0LL;
}
