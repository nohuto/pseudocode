/*
 * XREFs of lz77_encode_window @ 0x1801EBC7C
 * Callers:
 *     deflate_common @ 0x1801EA65C (deflate_common.c)
 * Callees:
 *     lz77_encode_call @ 0x1801EBA34 (lz77_encode_call.c)
 */

__int64 __fastcall lz77_encode_window(__int64 a1, int a2)
{
  _DWORD *v2; // rbx
  int v4; // edi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)(a1 + 156);
  v4 = *(_DWORD *)(a1 + 156);
  v6 = *(_QWORD *)(a1 + 80) + *(unsigned int *)(a1 + 148);
  result = lz77_encode_call((__int64)&v6, a1 + 156, a1, a2);
  *(_DWORD *)(a1 + 148) += v4 - *v2;
  return result;
}
