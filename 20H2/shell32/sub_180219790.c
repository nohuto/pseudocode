/*
 * XREFs of sub_180219790 @ 0x180219790
 * Callers:
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 * Callees:
 *     <none>
 */

UINT sub_180219790()
{
  UINT result; // eax

  result = dword_1806D68E8;
  if ( !dword_1806D68E8 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_1806D68E8 = result;
  }
  return result;
}
