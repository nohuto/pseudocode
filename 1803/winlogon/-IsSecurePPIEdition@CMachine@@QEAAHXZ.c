/*
 * XREFs of ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14002A234
 * Callers:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140052BF0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140053610 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x14002A1F0 (-IsPPIEdition@CMachine@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::IsSecurePPIEdition(CMachine *this)
{
  unsigned int v1; // ebx
  CMachine *v2; // rcx
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (unsigned int)CMachine::IsPPIEdition(this) )
  {
    v4 = 0;
    CMachine::RegQueryDWORD(
      v2,
      L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      L"UEFISecureBootEnabled",
      0,
      &v4);
    return v4 == 1;
  }
  return v1;
}
