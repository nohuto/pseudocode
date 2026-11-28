/*
 * XREFs of TcpTemplatesShutdown @ 0x1C014AC4C
 * Callers:
 *     TcpTemplatesInit @ 0x1C00C3D34 (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  return result;
}
