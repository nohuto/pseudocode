/*
 * XREFs of sub_180525900 @ 0x180525900
 * Callers:
 *     sub_18052594C @ 0x18052594C (sub_18052594C.c)
 * Callees:
 *     <none>
 */

HRSRC __fastcall sub_180525900(HMODULE a1)
{
  HRSRC result; // rax

  result = FindResourceExW(a1, L"MUI", (LPCWSTR)1, 0);
  if ( result )
    return (HRSRC)LoadResource(a1, result);
  return result;
}
