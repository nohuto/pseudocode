/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C01B6750
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C0099618 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C01B68D0 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C01B67E4 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
