/*
 * XREFs of sub_18027D6EC @ 0x18027D6EC
 * Callers:
 *     sub_1800C3D78 @ 0x1800C3D78 (sub_1800C3D78.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall sub_18027D6EC(const wchar_t *a1)
{
  const wchar_t *v1; // rbx
  wchar_t *v2; // rax

  v1 = a1;
  v2 = wcsrchr(a1, 0x5Cu);
  if ( v2 )
    return v2 + 1;
  return (wchar_t *)v1;
}
