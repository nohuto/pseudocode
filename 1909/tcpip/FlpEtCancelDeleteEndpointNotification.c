/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1C01B6210
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x1C009ACE8 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1C01B6390 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1C01B62A4 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
