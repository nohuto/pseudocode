/*
 * XREFs of sub_1800C7C70 @ 0x1800C7C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180063514 @ 0x180063514 (sub_180063514.c)
 *     sub_1800CD0DC @ 0x1800CD0DC (sub_1800CD0DC.c)
 */

__int64 __fastcall sub_1800C7C70(__int64 a1)
{
  HWND v3; // rax
  __int64 v4; // rdx

  if ( *(_DWORD *)(a1 + 236) > 1u )
  {
    v3 = (HWND)sub_1800CD0DC();
    sub_180063514(a1 - 56, v4, v3);
  }
  return 0LL;
}
