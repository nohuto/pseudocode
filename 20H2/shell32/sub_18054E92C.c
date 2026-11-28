/*
 * XREFs of sub_18054E92C @ 0x18054E92C
 * Callers:
 *     sub_18054EF80 @ 0x18054EF80 (sub_18054EF80.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18054E92C(__int64 a1, int a2)
{
  LRESULT result; // rax

  result = *(_QWORD *)(a1 + 416);
  if ( *(int *)(result + 156) >= 0 )
  {
    SendMessageW(*(HWND *)(a1 + 240), 0x406u, *(int *)(result + 156), 0LL);
    result = *(_QWORD *)(a1 + 416);
    *(_DWORD *)(result + 156) = -1;
  }
  if ( (*(_BYTE *)(a1 + 496) & 0x20) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 416) + 156LL) = a2;
    return SendMessageW(*(HWND *)(a1 + 240), 0x406u, *(int *)(*(_QWORD *)(a1 + 416) + 156LL), 1LL);
  }
  return result;
}
