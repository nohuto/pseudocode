/*
 * XREFs of sub_180573F24 @ 0x180573F24
 * Callers:
 *     sub_180573C48 @ 0x180573C48 (sub_180573C48.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_180573F24(__int64 a1, int a2)
{
  const WCHAR *result; // rax
  unsigned __int64 i; // rcx

  result = &pszStart;
  for ( i = 0LL; i < 0x60; i += 16LL )
  {
    if ( *result )
      break;
    if ( !*(_DWORD *)((char *)&unk_1805DEA60 + i) && *(_DWORD *)((char *)&unk_1805DEA60 + i + 4) == a2 )
      result = *(const WCHAR **)((char *)&unk_1805DEA60 + i + 8);
  }
  return result;
}
