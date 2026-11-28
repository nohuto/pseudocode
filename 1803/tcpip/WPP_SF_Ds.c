/*
 * XREFs of WPP_SF_Ds @ 0x1C015D1CC
 * Callers:
 *     IppReconnectAddresses @ 0x1C007D2C8 (IppReconnectAddresses.c)
 *     IppDisconnectAddresses @ 0x1C007D6A4 (IppDisconnectAddresses.c)
 *     IppUpdateFlAddressList @ 0x1C00809F4 (IppUpdateFlAddressList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ds(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5)
{
  const char *v5; // r9
  __int64 v6; // r8
  __int64 v7; // r8
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a5 )
    v5 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9ddd49168bf538ce792a0388fd117af2_Traceguids,
           a2,
           &v9,
           4LL,
           v5,
           v7,
           0LL);
}
