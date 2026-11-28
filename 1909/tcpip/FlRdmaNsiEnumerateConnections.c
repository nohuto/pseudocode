/*
 * XREFs of FlRdmaNsiEnumerateConnections @ 0x1C01B6640
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C01B6678 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateConnections(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return FlRdmaNsiEnumerateNdkItemsCommon(a1, a2);
}
