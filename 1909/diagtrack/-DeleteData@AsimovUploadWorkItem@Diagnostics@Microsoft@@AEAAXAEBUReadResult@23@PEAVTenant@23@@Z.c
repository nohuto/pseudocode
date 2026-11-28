/*
 * XREFs of ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180069AA0
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18006AEA0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006B7FC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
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
    if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a3 + 40LL))(a3) )
    {
      LOBYTE(v7) = 1;
      (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ReadResult *, __int64))(**((_QWORD **)a3 + 14)
                                                                                                 + 24LL))(
        *((_QWORD *)a3 + 14),
        a2,
        v7);
    }
    v8 = _Mtx_unlock(v5);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  else
  {
    (*(void (__fastcall **)(__int64, const struct Microsoft::Diagnostics::ReadResult *, __int64))(*(_QWORD *)qword_180386388
                                                                                                + 24LL))(
      qword_180386388,
      a2,
      1LL);
  }
}
