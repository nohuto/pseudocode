/*
 * XREFs of _ValidateImageBase @ 0x1800AE8B0
 * Callers:
 *     _IsNonwritableInCurrentImage @ 0x1800AE850 (_IsNonwritableInCurrentImage.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateImageBase(unsigned __int8 *pImageBase)
{
  unsigned __int8 *v1; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( *(_WORD *)pImageBase == 23117 )
  {
    v1 = &pImageBase[*((int *)pImageBase + 15)];
    if ( *(_DWORD *)v1 == 17744 && *((_WORD *)v1 + 12) == 523 )
      return 1;
  }
  return result;
}
