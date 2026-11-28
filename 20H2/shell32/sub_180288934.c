/*
 * XREFs of sub_180288934 @ 0x180288934
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     sub_18002B674 @ 0x18002B674 (sub_18002B674.c)
 */

const WCHAR *__fastcall sub_180288934(__int64 a1, const WCHAR *a2)
{
  const WCHAR *result; // rax
  WCHAR *v4; // rbx

  result = sub_18002B674(hInstance, a2);
  v4 = (WCHAR *)result;
  if ( result )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 64), 1, result);
    return (const WCHAR *)LocalFree(v4);
  }
  return result;
}
