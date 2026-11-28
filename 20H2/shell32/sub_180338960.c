/*
 * XREFs of sub_180338960 @ 0x180338960
 * Callers:
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_180339F04 @ 0x180339F04 (sub_180339F04.c)
 * Callees:
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

LRESULT __fastcall sub_180338960(__int64 a1)
{
  LRESULT result; // rax
  unsigned int v3; // ebx
  int i; // edi
  LRESULT v5; // [rsp+30h] [rbp+8h] BYREF

  result = SendMessageW(*(HWND *)(a1 + 88), 0x1004u, 0LL, 0LL);
  v3 = 0;
  for ( i = result; (int)v3 < i; ++v3 )
  {
    result = sub_180338B4C(a1, v3, &v5);
    if ( (int)result >= 0 )
    {
      result = v5;
      *(_BYTE *)(v5 + 40) = 0;
    }
  }
  return result;
}
