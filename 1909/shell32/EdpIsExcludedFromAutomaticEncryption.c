/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption @ 0x18047D63C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047BBAC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _EdpIsExcludedExtension @ 0x18047D758 (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x18047D804 (_EdpIsExcludedPath.c)
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)EdpIsExcludedPath() || (unsigned __int8)EdpIsExcludedExtension(a1) )
    return 1;
  return v2;
}
