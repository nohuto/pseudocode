/*
 * XREFs of sub_1805252E8 @ 0x1805252E8
 * Callers:
 *     sub_1802842A8 @ 0x1802842A8 (sub_1802842A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805252E8(__int64 a1, char a2, char *a3)
{
  const wchar_t *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return sub_180056860(a3, 260LL, (const char *)v4, a1);
}
