/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001BC48
 * Callers:
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18001BBCC (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180054530 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180059C60 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x180089408 (--1CIDLNode@@QEAA@XZ.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18025696C (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257720 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18025910C (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180391218 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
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
