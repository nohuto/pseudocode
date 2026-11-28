/*
 * XREFs of ?UploadSucceededOrShouldNotRetry@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NK_N@Z @ 0x180014CB4
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadSucceededOrShouldNotRetry(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        int a2,
        char a3)
{
  char v3; // cl

  if ( (unsigned int)(a2 - 200) <= 0x63 )
    return 1;
  v3 = 0;
  if ( (unsigned int)(a2 - 400) <= 0x63 && a2 != 408 && a2 != 429 && !a3 )
    return 1;
  if ( ((a2 - 501) & 0xFFFFFFFB) == 0 )
    return 1;
  return v3;
}
