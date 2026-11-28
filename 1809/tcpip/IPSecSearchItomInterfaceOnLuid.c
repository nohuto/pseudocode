/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C00B5D40
 * Callers:
 *     IPSecPauseOffloadOnInterface @ 0x1C00B55D0 (IPSecPauseOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00B58A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00B5C5C (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C019F820 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02428EC (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IPSecSearchItomInterfaceOnLuid(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx

  result = (__int64 *)gIPSecItomIfDb;
  if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
    return 0LL;
  v2 = *a1;
  while ( result[6] != v2 )
  {
    result = (__int64 *)*result;
    if ( result == &gIPSecItomIfDb )
      return 0LL;
  }
  return result;
}
