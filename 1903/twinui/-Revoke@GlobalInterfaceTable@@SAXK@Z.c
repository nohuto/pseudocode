/*
 * XREFs of ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18008A2EC
 * Callers:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005F234 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18008A330 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x180089AEC (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall GlobalInterfaceTable::Revoke(unsigned int dwCookie)
{
  if ( dwCookie )
  {
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
      GlobalInterfaceTable::s_pGlobalInterfaceTable->RevokeInterfaceFromGlobal(
        GlobalInterfaceTable::s_pGlobalInterfaceTable,
        dwCookie);
  }
}
