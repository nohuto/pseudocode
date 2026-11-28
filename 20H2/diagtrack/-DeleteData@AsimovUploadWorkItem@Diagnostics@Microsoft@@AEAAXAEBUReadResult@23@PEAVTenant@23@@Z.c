/*
 * XREFs of ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180143200
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180057B38 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18013DF68 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18017269C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        struct Microsoft::Diagnostics::Tenant *a3)
{
  std::_Mutex_base *v5; // rbx
  __int64 v6; // r8

  if ( a3 )
  {
    v5 = (struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8);
    std::_Mutex_base::lock((struct Microsoft::Diagnostics::Tenant *)((char *)a3 + 8));
    if ( (*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a3 + 40LL))(a3) )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ReadResult *, __int64))(**((_QWORD **)a3 + 14)
                                                                                                 + 24LL))(
        *((_QWORD *)a3 + 14),
        a2,
        v6);
    }
    std::_Mutex_base::unlock(v5);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ReadResult *, __int64))(*(_QWORD *)xmmword_180385A00
                                                                                               + 24LL))(
      xmmword_180385A00,
      a2,
      1LL);
  }
}
