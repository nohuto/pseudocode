/*
 * XREFs of sub_18027EAB8 @ 0x18027EAB8
 * Callers:
 *     SHELL32_761 @ 0x180281460 (SHELL32_761.c)
 * Callees:
 *     sub_180048348 @ 0x180048348 (sub_180048348.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18027EAB8(HWND *lpMem, __int64 a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax

  for ( i = 0; ; ++i )
  {
    v5 = (unsigned int *)lpMem[1];
    result = v5 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_1800A0920((__int64)v5, i);
    if ( *(_QWORD *)(v7 + 8) == a2 && *(_DWORD *)v7 != 3 )
      sub_180048348(lpMem, (_DWORD *)v7);
  }
  return result;
}
