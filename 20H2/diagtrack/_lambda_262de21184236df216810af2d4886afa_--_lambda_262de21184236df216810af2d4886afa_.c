/*
 * XREFs of _lambda_262de21184236df216810af2d4886afa_::_lambda_262de21184236df216810af2d4886afa_ @ 0x18016ACEC
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x1801129B8 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_262de21184236df216810af2d4886afa_::_lambda_262de21184236df216810af2d4886afa_(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_BYTE *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  return result;
}
