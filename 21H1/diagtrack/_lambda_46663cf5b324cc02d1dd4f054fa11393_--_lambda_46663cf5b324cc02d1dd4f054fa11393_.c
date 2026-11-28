/*
 * XREFs of _lambda_46663cf5b324cc02d1dd4f054fa11393_::_lambda_46663cf5b324cc02d1dd4f054fa11393_ @ 0x18017B868
 * Callers:
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800B1DBC (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_46663cf5b324cc02d1dd4f054fa11393_::_lambda_46663cf5b324cc02d1dd4f054fa11393_(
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
