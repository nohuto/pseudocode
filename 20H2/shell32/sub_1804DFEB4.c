/*
 * XREFs of sub_1804DFEB4 @ 0x1804DFEB4
 * Callers:
 *     sub_1804DC674 @ 0x1804DC674 (sub_1804DC674.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 *     sub_1804E0060 @ 0x1804E0060 (sub_1804E0060.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 */

__int64 __fastcall sub_1804DFEB4(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    *(_DWORD *)(result + 324) = a2;
    return sub_1800C9634(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", a2);
  }
  return result;
}
