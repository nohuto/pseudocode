/*
 * XREFs of _ValidateImageBase @ 0x1800EEB20
 * Callers:
 *     _IsNonwritableInCurrentImage @ 0x1800EEAD0 (_IsNonwritableInCurrentImage.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateImageBase(unsigned __int8 *pImageBase)
{
  bool result; // al
  unsigned __int8 *v2; // rcx

  if ( *(_WORD *)pImageBase != 23117 )
    return 0;
  v2 = &pImageBase[*((int *)pImageBase + 15)];
  result = 0;
  if ( *(_DWORD *)v2 == 17744 )
    return *((_WORD *)v2 + 12) == 523;
  return result;
}
