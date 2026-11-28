/*
 * XREFs of ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z @ 0x1802AE99C
 * Callers:
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802AE3D0 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

__int64 __fastcall _HrConvertStringSidToSid(const unsigned __int16 *a1, void **a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ConvertStringSidToSidW(a1, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
