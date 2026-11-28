/*
 * XREFs of ?StringEqualsIgnoreCase@ReservedForLocalUse@@YA_NPEBD_K01@Z @ 0x1800EE194
 * Callers:
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1800ECDE0 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::StringEqualsIgnoreCase(
        ReservedForLocalUse *this,
        const char *a2,
        const char *a3,
        const char *a4)
{
  char v4; // bl

  v4 = 0;
  if ( a2 == a4 )
    return _strnicmp((const char *)this, a3, (size_t)a2) == 0;
  return v4;
}
