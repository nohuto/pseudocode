/*
 * XREFs of WPP_SF_Ld @ 0x14003F894
 * Callers:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     TopCallback @ 0x14003F550 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ld(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, a2, &v5);
}
