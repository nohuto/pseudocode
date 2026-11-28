/*
 * XREFs of sub_18007CE54 @ 0x18007CE54
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 *     sub_1804ECAA0 @ 0x1804ECAA0 (sub_1804ECAA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007CE54(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  unsigned int v3; // esi
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax

  v1 = 0LL;
  v2 = &unk_1806D3EF8;
  v3 = 0;
  while ( 1 )
  {
    v5 = (_QWORD *)*(v2 - 1);
    v6 = *a1 - *v5;
    if ( *a1 == *v5 )
      v6 = a1[1] - v5[1];
    if ( !v6 && *(_BYTE *)v2 )
    {
      v7 = (__int64 *)v2[2];
      v8 = *v7;
      if ( !*v7 )
        v8 = v7[1];
      if ( !v8 || !(unsigned int)SHCORE_190(v7) )
        break;
    }
    ++v3;
    v2 += 4;
    if ( v3 >= 9 )
      return v1;
  }
  return qword_1806D7EF0[v3];
}
