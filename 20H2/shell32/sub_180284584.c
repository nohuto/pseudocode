/*
 * XREFs of sub_180284584 @ 0x180284584
 * Callers:
 *     sub_180284DAC @ 0x180284DAC (sub_180284DAC.c)
 *     sub_1802CA890 @ 0x1802CA890 (sub_1802CA890.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_180284584(int a1)
{
  const WCHAR *v1; // rdx

  v1 = &pszStart;
  if ( !a1 )
    return L"Music";
  if ( a1 == 1 )
    return L"Video";
  return v1;
}
