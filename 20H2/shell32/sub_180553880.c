/*
 * XREFs of sub_180553880 @ 0x180553880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_1805534FC @ 0x1805534FC (sub_1805534FC.c)
 */

LRESULT __fastcall sub_180553880(__int64 a1, int a2)
{
  LRESULT result; // rax

  if ( a2 )
  {
    *(_DWORD *)(a1 + 120) &= ~0x40u;
    sub_1805534FC(a1);
    sub_1800AD43C(*(_QWORD *)(a1 + 40), 0LL);
    return SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  }
  return result;
}
