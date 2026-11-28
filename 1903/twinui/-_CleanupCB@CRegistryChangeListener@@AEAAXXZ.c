/*
 * XREFs of ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180416970
 * Callers:
 *     ?s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180416A10 (-s_CleanupCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 * Callees:
 *     CoInitializeEx_0 @ 0x1800AECEF (CoInitializeEx_0.c)
 *     CoUninitialize_0 @ 0x1800AED0D (CoUninitialize_0.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     CloseThreadpoolWait_0 @ 0x1800B04E0 (CloseThreadpoolWait_0.c)
 *     WaitForThreadpoolWaitCallbacks_0 @ 0x1800B04EC (WaitForThreadpoolWaitCallbacks_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::_CleanupCB(CRegistryChangeListener *this)
{
  unsigned int v2; // edx
  IGlobalInterfaceTable *v3; // rcx
  IGlobalInterfaceTable *pgit; // [rsp+40h] [rbp+8h] BYREF

  WaitForThreadpoolWaitCallbacks_0(this->_ptpWait, 1);
  CloseThreadpoolWait_0(this->_ptpWait);
  this->_ptpWait = 0LL;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(
           &CLSID_StdGlobalInterfaceTable,
           0LL,
           1u,
           &GUID_00000146_0000_0000_c000_000000000046,
           (LPVOID *)&pgit) >= 0 )
    {
      pgit->RevokeInterfaceFromGlobal(pgit, this->_dwGitCookie);
      v3 = pgit;
      this->_dwGitCookie = 0;
      v3->Release(v3);
    }
    CoUninitialize_0();
  }
  CRegistryChangeListener::Release(this, v2);
}
