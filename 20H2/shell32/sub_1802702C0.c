/*
 * XREFs of sub_1802702C0 @ 0x1802702C0
 * Callers:
 *     sub_18026FF00 @ 0x18026FF00 (sub_18026FF00.c)
 *     sub_1802729E0 @ 0x1802729E0 (sub_1802729E0.c)
 *     sub_180337080 @ 0x180337080 (sub_180337080.c)
 *     sub_1804A00AC @ 0x1804A00AC (sub_1804A00AC.c)
 *     sub_1804A9F50 @ 0x1804A9F50 (sub_1804A9F50.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_1802702C0(__int64 a1)
{
  const WCHAR *result; // rax

  if ( *(_WORD *)a1 == 31 )
    return *(const WCHAR **)(a1 + 8);
  result = &pszStart;
  if ( *(_QWORD *)(a1 + 8) )
    return *(const WCHAR **)(a1 + 8);
  return result;
}
