/*
 * XREFs of IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0244200
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C0D0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014C328 (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnHostInfoHashCalculationCallback()
{
  __int64 v0; // r11
  __int64 v1; // r11
  unsigned int v2; // r10d
  int v3; // r10d
  __int64 v4; // r11
  int v5; // r10d
  __int64 v6; // r11
  unsigned __int8 *v7; // rcx
  __int64 v8; // r11
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  WfpInitializeHashContext(&v10);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v10);
  WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v10);
  WfpUpdateHash((unsigned __int8 *)(v4 + 64), v3 - 3, &v10);
  v7 = (unsigned __int8 *)(v6 + 68);
  if ( *(_BYTE *)(v6 + 64) != 1 )
  {
    WfpUpdateHash(v7, v5 - 2, &v10);
    v7 = (unsigned __int8 *)(v8 + 70);
  }
  WfpUpdateHash(v7, 2u, &v10);
  return WfpFinalHash((__int64)&v10);
}
