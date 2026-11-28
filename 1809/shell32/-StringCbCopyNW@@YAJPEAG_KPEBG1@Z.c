/*
 * XREFs of ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180277978
 * Callers:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180278104 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 *     SHTranslateSIDToName @ 0x18052B9B0 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x180195538 (StringCopyWorkerW_2.c)
 */

__int64 __fastcall StringCbCopyNW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3, unsigned __int64 a4)
{
  size_t v4; // r10
  int v5; // edx
  size_t cchToCopy; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    cchToCopy = a4 >> 1;
    if ( cchToCopy <= 0x7FFFFFFE )
    {
      return (unsigned int)StringCopyWorkerW_2(a1, v4, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
    }
    else
    {
      v5 = -2147024809;
      *a1 = 0;
    }
  }
  return (unsigned int)v5;
}
