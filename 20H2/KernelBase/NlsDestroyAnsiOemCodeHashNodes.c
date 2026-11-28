/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800F8190
 * Callers:
 *     NlsProcessInitialize @ 0x180018160 (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800F81E0 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800F48CC (DestroyCPHashNode.c)
 */

BOOLEAN NlsDestroyAnsiOemCodeHashNodes()
{
  _QWORD *v0; // rcx
  BOOLEAN result; // al

  v0 = (_QWORD *)gpACPHashN;
  if ( gpOEMCPHashN != gpACPHashN )
  {
    DestroyCPHashNode((_QWORD *)gpOEMCPHashN);
    gpOEMCPHashN = 0LL;
    v0 = (_QWORD *)gpACPHashN;
  }
  result = DestroyCPHashNode(v0);
  gpACPHashN = 0LL;
  gpMACCPHashN = 0LL;
  return result;
}
