/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C014FC60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceNlClient @ 0x1C007D134 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceInterface(v1);
}
