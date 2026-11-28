/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C
 * Callers:
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18001A724 (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003A3B0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800A83C0 (--1CIDLNode@@QEAA@XZ.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18024F974 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802504E0 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180392BD8 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<CIDLNode>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
    goto LABEL_4;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
LABEL_4:
    a1[1] = (__int64 **)v2;
  }
  return v2 != 0LL;
}
