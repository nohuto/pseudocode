/*
 * XREFs of FlpQuerySetInterfaceDirect @ 0x1C01A1010
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisDirectRequest @ 0x1C01A5DF8 (FlpNdisDirectRequest.c)
 */

__int64 __fastcall FlpQuerySetInterfaceDirect(__int64 a1, int a2, int a3, char a4, __int64 a5, int a6, int a7, int a8)
{
  __int64 v8; // rcx

  v8 = *(_QWORD *)(a1 + 40);
  if ( a2 )
    return 3221225712LL;
  if ( a3 )
    return 3221225713LL;
  if ( a6 != 136 || a8 )
    return 3221225990LL;
  return FlpNdisDirectRequest(v8, 0, 0, 251724038, a4, a5, 136, 0LL);
}
