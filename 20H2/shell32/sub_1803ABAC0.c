/*
 * XREFs of sub_1803ABAC0 @ 0x1803ABAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803AB940 @ 0x1803AB940 (sub_1803AB940.c)
 *     sub_1803ABE30 @ 0x1803ABE30 (sub_1803ABE30.c)
 *     sub_1803ABEA4 @ 0x1803ABEA4 (sub_1803ABEA4.c)
 */

__int64 __fastcall sub_1803ABAC0(__int64 a1)
{
  int v2; // eax
  int v3; // edi
  _QWORD *v4; // rax
  __int64 result; // rax
  _DWORD *v6; // rcx

  if ( !*(_QWORD *)(a1 + 32) || !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v2 = sub_1803ABE30();
  v3 = v2;
  if ( v2 < 0 )
  {
    result = 2147500037LL;
  }
  else
  {
    v4 = (_QWORD *)sub_1800A7B40(*(int **)(a1 + 16), v2);
    sub_1803AB940(v4);
    sub_1800A6310(*(_QWORD *)(a1 + 16), v3);
    sub_1803ABEA4(a1);
    result = 0LL;
  }
  v6 = *(_DWORD **)(a1 + 16);
  if ( v6 )
    LODWORD(v6) = *v6;
  if ( !(_DWORD)v6 )
    *(_DWORD *)(a1 + 40) = 0;
  return result;
}
