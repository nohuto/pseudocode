/*
 * XREFs of sub_18039FBE0 @ 0x18039FBE0
 * Callers:
 *     sub_1803A2C30 @ 0x1803A2C30 (sub_1803A2C30.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 */

__int64 __fastcall sub_18039FBE0(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( sub_180292464(&v9, 1) )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (_DWORD)v6 )
        break;
      v7 = sub_180292408((__int64 *)&v9, (const void *)(a2 + 8 * v6), 0LL);
      v6 = 1LL;
      v5 = v7;
    }
    while ( v7 >= 0 );
    if ( v5 >= 0 )
      v5 = sub_180292498((__int64 *)&v9, 1, a3);
    sub_180006ADC(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
