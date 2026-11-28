/*
 * XREFs of sub_18043CA2C @ 0x18043CA2C
 * Callers:
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 */

__int64 __fastcall sub_18043CA2C(__int64 a1, __int64 a2, unsigned int a3)
{
  LPVOID v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9

  v6 = CoTaskMemAlloc(8LL * a3);
  *(_QWORD *)(a1 + 432) = v6;
  v7 = 0;
  if ( v6 )
  {
    result = 0LL;
    do
    {
      if ( v7 >= a3 )
        break;
      *(_QWORD *)(*(_QWORD *)(a1 + 432) + 8LL * v7) = CoTaskMemAlloc(0x10uLL);
      v10 = *(_QWORD *)(a1 + 432);
      v11 = *(_QWORD *)(v10 + 8LL * v7);
      if ( v11 )
      {
        v12 = *(const WCHAR **)(a2 + 8LL * v7);
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        result = sub_180040420(v11, v9, v12, v13, 1LL, *(char ***)(v10 + 8LL * v7));
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 432) + 8LL * v7) + 8LL) = 0;
      }
      else
      {
        result = 2147942414LL;
      }
      ++v7;
    }
    while ( (int)result >= 0 );
  }
  else
  {
    result = 2147942414LL;
  }
  *(_DWORD *)(a1 + 440) = v7;
  return result;
}
