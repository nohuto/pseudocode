/*
 * XREFs of ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180078F30
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18007A8E8 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant *a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax

  if ( a3 )
  {
    v5 = (struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8);
    v6 = _Mtx_lock((struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled(a3) )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ReadResult *, __int64))(**((_QWORD **)a3 + 13)
                                                                                                 + 24LL))(
        *((_QWORD *)a3 + 13),
        a2,
        v7);
    }
    v8 = _Mtx_unlock(v5);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  else
  {
    (*(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::ReadResult *, __int64))(*(_QWORD *)qword_180344F88
                                                                                                + 24LL))(
      qword_180344F88,
      a2,
      1LL);
  }
}
