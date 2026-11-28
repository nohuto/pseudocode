/*
 * XREFs of ?IsCompatibleVarType@@YAHGG@Z @ 0x1802E82E4
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802E7830 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCompatibleVarType(__int16 a1, __int16 a2)
{
  __int64 result; // rax

  if ( a1 == a2 || a1 == 8 && a2 == 31 )
    return 1LL;
  if ( a1 == 31 && a2 == 8 )
    return 1LL;
  result = 0LL;
  if ( !a1 && a2 == 1 )
    return 1LL;
  if ( a1 == 1 && !a2 )
    return 1LL;
  return result;
}
