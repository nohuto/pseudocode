/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180017830
 * Callers:
 *     ??1CIDLNode@@QEAA@XZ @ 0x18001778C (--1CIDLNode@@QEAA@XZ.c)
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x18001FD90 (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800680E0 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18027D22C (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027E180 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18027E3F0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18027FDA0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803C4CBC (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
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
