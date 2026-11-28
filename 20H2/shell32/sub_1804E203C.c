/*
 * XREFs of sub_1804E203C @ 0x1804E203C
 * Callers:
 *     sub_18005ABE8 @ 0x18005ABE8 (sub_18005ABE8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_1804E203C(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // ebx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 16);
  if ( v1 )
  {
    v3 = *v1 ? *(_DWORD *)*v1 : 0;
    v4 = v3 - 1;
    if ( v4 >= 0 )
    {
      v5 = v4;
      do
      {
        v6 = sub_1800A7B40(**(int ***)(a1 + 16), v5);
        if ( v6 && *(_WORD *)(v6 + 40) )
          *(_BYTE *)(v6 + 1476) = 1;
        --v5;
        --v4;
      }
      while ( v4 >= 0 );
    }
  }
  result = *(_QWORD *)(a1 + 8);
  if ( result )
  {
    if ( *(_WORD *)(result + 40) )
      *(_BYTE *)(result + 1476) = 1;
  }
  return result;
}
