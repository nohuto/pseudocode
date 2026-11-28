/*
 * XREFs of sub_180512C84 @ 0x180512C84
 * Callers:
 *     sub_180514680 @ 0x180514680 (sub_180514680.c)
 * Callees:
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_180512C84(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // r14
  __int64 v7; // r12
  int v8; // r8d
  int v9; // esi
  __int64 v10; // rdi
  const WCHAR **v11; // rbx

  v4 = (_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 216) = 0LL;
  v7 = a3;
  if ( is_mul_ok(a3, 0x18uLL) )
  {
    v8 = sub_1800A6D5C(a1, 64, 24LL * a3, (_QWORD *)(a1 + 216));
    if ( v8 >= 0 )
    {
      v9 = 0;
      *(_DWORD *)(a1 + 224) = a3;
      v10 = 0LL;
      v11 = (const WCHAR **)(a2 + 16);
      do
      {
        if ( v10 >= v7 )
          break;
        v8 = sub_18009D844(*(v11 - 2), (PWSTR *)(*v4 + 24LL * v9));
        if ( v8 >= 0 )
        {
          v8 = sub_18009D844(*(v11 - 1), (PWSTR *)(*v4 + 8LL + 24LL * v9));
          if ( v8 >= 0 )
            *(_DWORD *)((char *)v11 + *v4 - a2) = *(_DWORD *)v11;
        }
        ++v9;
        ++v10;
        v11 += 3;
      }
      while ( v8 >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
