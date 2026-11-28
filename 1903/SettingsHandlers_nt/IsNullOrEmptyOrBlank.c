/*
 * XREFs of IsNullOrEmptyOrBlank @ 0x18020A2C0
 * Callers:
 *     ?_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z @ 0x18020A320 (-_PadMncIfNecessary@MbaeGsmImsiHardwareIdGenerator@@AEAAJPEAGPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsNullOrEmptyOrBlank(wint_t *a1)
{
  wint_t v2; // ax
  __int64 v3; // rdi

  if ( !a1 )
    return 1;
  v2 = *a1;
  if ( !*a1 )
    return 1;
  v3 = 0LL;
  while ( iswspace(v2) )
  {
    v2 = a1[++v3];
    if ( !v2 )
      return 1;
  }
  return 0;
}
