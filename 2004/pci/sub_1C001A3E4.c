/*
 * XREFs of sub_1C001A3E4 @ 0x1C001A3E4
 * Callers:
 *     sub_1C006AA40 @ 0x1C006AA40 (sub_1C006AA40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001A3E4(__int64 a1, unsigned __int16 a2, int *a3, _DWORD *a4)
{
  unsigned int v4; // eax
  int v5; // edx
  __int64 result; // rax

  v4 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v5 = (32 * (v4 & 7)) | ((unsigned __int8)v4 >> 3);
  result = v4 >> 8;
  *a4 = (unsigned __int16)result;
  *a3 = v5;
  return result;
}
