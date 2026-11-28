/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C0198B24
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C0082134 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C0198C94 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C0198BB4 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
