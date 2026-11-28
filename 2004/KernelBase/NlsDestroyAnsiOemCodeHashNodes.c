/*
 * XREFs of NlsDestroyAnsiOemCodeHashNodes @ 0x1800D5850
 * Callers:
 *     NlsProcessInitialize @ 0x180011B7C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x1800D58A0 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyCPHashNode @ 0x1800D1F8C (DestroyCPHashNode.c)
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
