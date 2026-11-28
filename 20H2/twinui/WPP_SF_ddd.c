/*
 * XREFs of WPP_SF_ddd @ 0x18037D5B0
 * Callers:
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18037C084 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, 29LL, &v5);
}
