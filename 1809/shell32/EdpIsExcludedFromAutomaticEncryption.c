/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption @ 0x18047C3EC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _EdpIsExcludedExtension @ 0x18047C508 (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x18047C5B4 (_EdpIsExcludedPath.c)
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( (unsigned __int8)EdpIsExcludedPath() || (unsigned __int8)EdpIsExcludedExtension(a1) )
    return 1;
  return v2;
}
