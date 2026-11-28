/*
 * XREFs of sub_180465B80 @ 0x180465B80
 * Callers:
 *     sub_1804654C0 @ 0x1804654C0 (sub_1804654C0.c)
 * Callees:
 *     sub_180465824 @ 0x180465824 (sub_180465824.c)
 */

__int64 __fastcall sub_180465B80(__int64 a1, __int64 a2, int a3, char a4, char a5, unsigned __int8 a6, _BYTE *a7)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 result; // rax

  *a7 = 0;
  if ( a4 )
  {
    if ( a5 )
      v8 = 2 * (unsigned int)a6;
    else
      v8 = 1LL;
    v9 = dword_1806455E0[3 * a3 + v8];
  }
  else
  {
    v10 = 2 * (unsigned int)a6;
    if ( a2 != 1 )
      v10 = (unsigned int)(v10 + 1);
    v9 = dword_180645650[4 * a3 + v10];
  }
  if ( v9 == *(_DWORD *)(a1 + 240) )
    return 0LL;
  result = sub_180465824(a1, v9);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 240) = v9;
    *a7 = 1;
  }
  return result;
}
