/*
 * XREFs of sub_1800B8210 @ 0x1800B8210
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 */

__int64 __fastcall sub_1800B8210(__int64 a1, unsigned __int16 *a2)
{
  LPVOID v4; // r8
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v4 = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a2 )
  {
    v4 = SHELL32_20(a2);
    result = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  *(_QWORD *)(a1 + 64) = v4;
  return result;
}
