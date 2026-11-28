/*
 * XREFs of WPP_SF_dI @ 0x180025E20
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dI(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_01afed91b1ab3b1609ce16b6a0a67b71_Traceguids,
           10LL,
           &v5,
           4LL,
           (__int64 *)va,
           8LL,
           0LL);
}
