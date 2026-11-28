/*
 * XREFs of ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800A8378
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800A8260 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18024B8C4 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180250170 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall CLinkedWalk<CIDLNode>::Remove(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v2; // rdx
  __int64 *result; // rax
  __int64 *v5; // rcx
  __int64 *v6; // rcx

  v1 = *(__int64 ***)a1;
  v2 = 0LL;
  result = **(__int64 ***)a1;
  if ( result )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( result != v5 )
    {
      v2 = result;
      result = (__int64 *)*result;
      if ( !result )
        return result;
    }
    v6 = (__int64 *)*v5;
    if ( v2 )
      *v2 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v2;
  }
  return result;
}
