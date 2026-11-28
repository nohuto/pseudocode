/*
 * XREFs of sub_1C001ADF4 @ 0x1C001ADF4
 * Callers:
 *     sub_1C001C920 @ 0x1C001C920 (sub_1C001C920.c)
 * Callees:
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 */

__int64 __fastcall sub_1C001ADF4(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 272);
  if ( v2 > 1 && (*(_DWORD *)(a1 + 1692) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C0013550(*(_QWORD *)(a1 + 600), 4, 9, 19, (__int64)&unk_1C001E168, *(_QWORD *)a1, *(_DWORD *)(a1 + 268), v2);
    result = 2001LL;
    v2 = 4;
  }
  *(_DWORD *)(a1 + 1776) = v2;
  return result;
}
