/*
 * XREFs of sub_18021E9A4 @ 0x18021E9A4
 * Callers:
 *     sub_18021E814 @ 0x18021E814 (sub_18021E814.c)
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18021E9A4(__int64 a1, HWND a2, unsigned __int16 a3)
{
  int v6; // ebx
  LRESULT result; // rax

  v6 = 0;
  result = SendMessageW(a2, 0x146u, 0LL, 0LL);
  if ( (int)result > 0 )
  {
    while ( (*(_WORD *)(208LL * (int)SendMessageW(a2, 0x150u, v6, 0LL) + *(_QWORD *)(a1 + 848)) & a3) == 0 )
    {
      ++v6;
      result = SendMessageW(a2, 0x146u, 0LL, 0LL);
      if ( v6 >= (int)result )
        return result;
    }
    return SendMessageW(a2, 0x14Eu, v6, 0LL);
  }
  return result;
}
