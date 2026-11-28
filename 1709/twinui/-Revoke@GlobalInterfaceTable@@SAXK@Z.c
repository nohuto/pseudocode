/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18000FC6C
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18005E150 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005E490 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B8414 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int dwCookie)
{
  if ( dwCookie )
  {
    if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
      GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        dwCookie);
  }
}
