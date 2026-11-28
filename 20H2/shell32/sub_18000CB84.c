/*
 * XREFs of sub_18000CB84 @ 0x18000CB84
 * Callers:
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 *     sub_18045A8AC @ 0x18045A8AC (sub_18045A8AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000CB84(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 result; // rax

  if ( a2 )
    a2 = *(_QWORD *)(a2 + 8);
  result = GdipDrawImageRectRectI(*(_QWORD *)a1, a2, *a3, a3[1], a3[2], a3[3], a4, a5, a6, a7, 2, 0LL, a10, a11);
  if ( (_DWORD)result )
    *(_DWORD *)(a1 + 8) = result;
  return result;
}
