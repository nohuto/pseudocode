/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1800E7800
 * Callers:
 *     <none>
 * Callees:
 *     CoInitializeEx_0 @ 0x1800EEFFD (CoInitializeEx_0.c)
 *     CoUninitialize_0 @ 0x1800EF00F (CoUninitialize_0.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryChangeListener::s_RegistryChangeCB(
        _TP_CALLBACK_INSTANCE *__formal,
        void *pvContext,
        _TP_WAIT *a3,
        int a4)
{
  unsigned int v4; // ebx
  IOleCommandTarget *poct; // [rsp+40h] [rbp-18h] BYREF
  IGlobalInterfaceTable *pgit; // [rsp+48h] [rbp-10h] BYREF

  v4 = (unsigned int)pvContext;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    if ( CoCreateInstance_0(
           &CLSID_StdGlobalInterfaceTable,
           0LL,
           1u,
           &GUID_00000146_0000_0000_c000_000000000046,
           (LPVOID *)&pgit) >= 0 )
    {
      if ( pgit->GetInterfaceFromGlobal(pgit, v4, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, (void **)&poct) >= 0 )
      {
        poct->Exec(poct, &CGID_NotifyRegistryChange, 0, 0, 0LL, 0LL);
        poct->Release(poct);
      }
      pgit->Release(pgit);
    }
    CoUninitialize_0();
  }
}
