/*
 * XREFs of sub_1800ED7CC @ 0x1800ED7CC
 * Callers:
 *     sub_1800ED670 @ 0x1800ED670 (sub_1800ED670.c)
 *     sub_1803AE070 @ 0x1803AE070 (sub_1803AE070.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1800ED7CC(__int64 a1)
{
  LRESULT result; // rax

  if ( (*(_BYTE *)(a1 + 1252) & 8) != 0 )
  {
    result = SendMessageW(*(HWND *)(a1 + 1128), 0xC2u, 0LL, (LPARAM)&pszStart);
    *(_DWORD *)(a1 + 1252) &= ~8u;
  }
  return result;
}
