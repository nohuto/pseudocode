/*
 * XREFs of sub_18007C07C @ 0x18007C07C
 * Callers:
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_18007C010 @ 0x18007C010 (sub_18007C010.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_18007C07C(const WCHAR *a1, char a2)
{
  LPWSTR ExtensionW; // rax
  const wchar_t *v3; // rcx

  if ( (a2 & 2) != 0 )
    return L"folder";
  ExtensionW = PathFindExtensionW(a1);
  v3 = L"no_ext";
  if ( *ExtensionW )
    return ExtensionW;
  return v3;
}
