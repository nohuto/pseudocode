/*
 * XREFs of IPSecSearchItomInterfaceOnLuid @ 0x1C00A8588
 * Callers:
 *     IPSecResumeOffloadOnInterface @ 0x1C00A7E64 (IPSecResumeOffloadOnInterface.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00A81B0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00A84A4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C01A09C0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C01A0B58 (IPSecPauseOffloadOnInterface.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0246B60 (IPSecFindAndRefUpInterface.c)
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
