/*
 * XREFs of sub_180101274 @ 0x180101274
 * Callers:
 *     sub_1801011C0 @ 0x1801011C0 (sub_1801011C0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180101274(__int64 a1)
{
  __int64 result; // rax

  DirectUI::AccessibleButton::AccessibleButton((DirectUI::AccessibleButton *)a1);
  *(_DWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)a1 = &off_1805A3538;
  memset((void *)(a1 + 240), 0, 0x60uLL);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_WORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 348) = -1;
  *(_DWORD *)(a1 + 368) = 0;
  SetRect((LPRECT)(a1 + 372), 0, 0, 0, 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 352) = 0;
  return result;
}
