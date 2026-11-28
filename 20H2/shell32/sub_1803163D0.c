/*
 * XREFs of sub_1803163D0 @ 0x1803163D0
 * Callers:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 */

__int64 __fastcall sub_1803163D0(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // edx
  int StringW; // eax

  v2 = -2147467259;
  v3 = a2 - 1;
  if ( !v3 )
    return (unsigned int)sub_180215AD0(0x819Au, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
  if ( v3 == 1 )
  {
    StringW = LoadStringW(hInstance, 0x819Bu, (LPWSTR)(a1 + 56), 260);
    v2 = 0;
    if ( !StringW )
      return (unsigned int)sub_180036360();
  }
  return v2;
}
