/*
 * XREFs of _lambda_caf94dbfca7883f9bf98a6f708d1c99d_::_lambda_caf94dbfca7883f9bf98a6f708d1c99d_ @ 0x18017B884
 * Callers:
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x1800B1D1C (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_caf94dbfca7883f9bf98a6f708d1c99d_::_lambda_caf94dbfca7883f9bf98a6f708d1c99d_(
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
