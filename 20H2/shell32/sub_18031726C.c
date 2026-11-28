/*
 * XREFs of sub_18031726C @ 0x18031726C
 * Callers:
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 * Callees:
 *     sub_18031669C @ 0x18031669C (sub_18031669C.c)
 */

LRESULT __fastcall sub_18031726C(__int64 a1)
{
  int v2; // r8d
  int v3; // edx
  LRESULT result; // rax

  if ( *(_BYTE *)(a1 + 2022) )
  {
    v2 = *(_DWORD *)(a1 + 200);
    v3 = *(_DWORD *)(a1 + 2052);
    *(_BYTE *)(a1 + 2022) = 0;
    sub_18031669C(a1, v3, v2);
    return SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
  }
  return result;
}
