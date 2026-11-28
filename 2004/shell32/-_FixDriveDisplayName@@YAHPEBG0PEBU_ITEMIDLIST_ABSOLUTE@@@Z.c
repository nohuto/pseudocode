/*
 * XREFs of ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033DAF4
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1A64 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     IsSpecialFolderChild @ 0x1800E2028 (IsSpecialFolderChild.c)
 */

__int64 __fastcall _FixDriveDisplayName(const unsigned __int16 *a1, char *a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( ((a2 - (char *)a1) & 0xFFFFFFFFFFFFFFFEuLL) == 6 && *(_WORD *)a2 && !StrCmpNW(a1 + 1, L":\\", 2) )
    return (unsigned int)IsSpecialFolderChild((unsigned __int16 *)a3, 17, 1) != 0;
  return v3;
}
