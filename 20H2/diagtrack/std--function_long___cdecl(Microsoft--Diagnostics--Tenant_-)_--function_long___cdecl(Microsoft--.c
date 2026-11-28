/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_262de21184236df216810af2d4886afa__void_ @ 0x18016A3A8
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x1801129B8 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_262de21184236df216810af2d4886afa__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802D3E38;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
