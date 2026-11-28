/*
 * XREFs of sub_18029B92C @ 0x18029B92C
 * Callers:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_18029B92C(__int64 a1)
{
  __int64 result; // rax
  int *v3; // rdx
  int v4; // edi
  int i; // ebx

  result = *(_QWORD *)(a1 + 16);
  v3 = *(int **)(result + 16);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    result = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), i);
    if ( result )
    {
      *(_DWORD *)(result + 112) = -1;
      *(_DWORD *)(result + 116) = -1;
    }
  }
  return result;
}
