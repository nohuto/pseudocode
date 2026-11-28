/*
 * XREFs of sub_1803A28B8 @ 0x1803A28B8
 * Callers:
 *     sub_1803A0EC0 @ 0x1803A0EC0 (sub_1803A0EC0.c)
 *     sub_1803A2380 @ 0x1803A2380 (sub_1803A2380.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1803A28B8(__int64 a1, int a2, __int64 a3)
{
  int v5; // edx
  __int64 result; // rax

  v5 = *(_DWORD *)(a1 + 72);
  if ( v5 != -1 )
    *(_DWORD *)(sub_1800A0920(*(_QWORD *)(a1 + 56), v5) + 60) = a2;
  *(_DWORD *)(a3 + 60) = -1;
  result = *(unsigned int *)(a1 + 72);
  *(_DWORD *)(a3 + 56) = result;
  *(_DWORD *)(a1 + 72) = a2;
  return result;
}
