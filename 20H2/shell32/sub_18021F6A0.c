/*
 * XREFs of sub_18021F6A0 @ 0x18021F6A0
 * Callers:
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     sub_18027648C @ 0x18027648C (sub_18027648C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021F6A0(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
    return 32LL;
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
    return 11LL;
  if ( !StrCmpICW(L"UDF", pszStr2) )
    return 16LL;
  return v2;
}
