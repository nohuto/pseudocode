/*
 * XREFs of TcpTemplatesShutdown @ 0x1C014DEDC
 * Callers:
 *     TcpTemplatesInit @ 0x1C009CE78 (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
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
