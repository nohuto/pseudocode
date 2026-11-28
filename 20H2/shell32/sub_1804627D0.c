/*
 * XREFs of sub_1804627D0 @ 0x1804627D0
 * Callers:
 *     sub_18046267C @ 0x18046267C (sub_18046267C.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1804627D0(unsigned int **a1, IUnknown *a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rbp

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_1800A0920((__int64)v5, i);
    v8 = v7;
    if ( v7 )
    {
      IUnknown_SetSite(*(IUnknown **)(v7 + 144), a2);
      IUnknown_SetSite(*(IUnknown **)(v8 + 176), a2);
    }
  }
  a1[2] = (unsigned int *)a2;
  return result;
}
