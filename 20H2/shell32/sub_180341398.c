/*
 * XREFs of sub_180341398 @ 0x180341398
 * Callers:
 *     sub_1803445D0 @ 0x1803445D0 (sub_1803445D0.c)
 *     sub_180390F94 @ 0x180390F94 (sub_180390F94.c)
 *     sub_180392E34 @ 0x180392E34 (sub_180392E34.c)
 *     sub_1805643A4 @ 0x1805643A4 (sub_1805643A4.c)
 * Callees:
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 */

__int64 __fastcall sub_180341398(_QWORD *a1)
{
  unsigned int v2; // ebx
  HLOCAL *v3; // rdi
  HLOCAL *v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = sub_1803441F8(1LL, &pv, &v7);
  if ( v2 )
  {
    if ( v2 == 1 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(_QWORD *)pv;
    if ( v7 > 1 )
    {
      v4 = v3 + 1;
      v5 = v7 - 1;
      do
      {
        LocalFree(*v4++);
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v3);
  }
  return v2;
}
