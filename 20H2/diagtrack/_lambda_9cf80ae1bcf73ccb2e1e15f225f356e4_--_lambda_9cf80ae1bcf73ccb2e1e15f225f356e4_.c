/*
 * XREFs of _lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_::_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_ @ 0x18016AD00
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18011290C (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_::_lambda_9cf80ae1bcf73ccb2e1e15f225f356e4_(
        __int64 a1,
        _WORD *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_WORD *)a1 = *a2;
  *(_BYTE *)(a1 + 2) = *a3;
  result = a1;
  *(_QWORD *)(a1 + 8) = a4;
  return result;
}
