/*
 * XREFs of HidpProcessInterruptReportForCollection @ 0x1C00193C0
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C000AF50 (HidpDistributeInterruptReport.c)
 * Callees:
 *     memmove @ 0x1C0014300 (memmove.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     EnqueueInterruptReportForCollection @ 0x1C0019D44 (EnqueueInterruptReportForCollection.c)
 */

_DWORD *__fastcall HidpProcessInterruptReportForCollection(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v6; // esi
  _DWORD *result; // rax
  _DWORD *v8; // rbx

  v6 = a3 + 20;
  result = ExAllocatePoolWithTag(NonPagedPoolNx, a3 + 20, 0x43646948u);
  v8 = result;
  if ( result )
  {
    memset(result, 0, v6);
    v8[4] = a3;
    memmove(v8 + 5, a2, a3);
    return (_DWORD *)EnqueueInterruptReportForCollection(a1, v8);
  }
  return result;
}
