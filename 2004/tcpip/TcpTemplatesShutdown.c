/*
 * XREFs of TcpTemplatesShutdown @ 0x1C01197B8
 * Callers:
 *     TcpTemplatesInit @ 0x1C011971C (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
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
