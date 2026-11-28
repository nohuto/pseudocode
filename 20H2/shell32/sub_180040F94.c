/*
 * XREFs of sub_180040F94 @ 0x180040F94
 * Callers:
 *     sub_180040A5C @ 0x180040A5C (sub_180040A5C.c)
 *     sub_1800DEE48 @ 0x1800DEE48 (sub_1800DEE48.c)
 *     sub_1803B8FAC @ 0x1803B8FAC (sub_1803B8FAC.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800DE424 @ 0x1800DE424 (sub_1800DE424.c)
 */

__int64 __fastcall sub_180040F94(__int64 a1)
{
  void *v2; // rcx
  _DWORD *v3; // rcx
  void *v4; // rcx
  __int64 result; // rax
  int v6; // edi
  __int64 v7; // rax
  _DWORD *v8; // rcx
  int v9; // edi
  __int64 v10; // rsi
  _BYTE *v11; // rax

  v2 = *(void **)a1;
  if ( v2 )
    sub_180069B90(v2);
  v3 = *(_DWORD **)(a1 + 8);
  if ( v3 )
  {
    v6 = *v3 - 1;
    if ( v6 >= 0 )
    {
      do
      {
        v7 = sub_1800A0920(*(_QWORD *)(a1 + 8), (unsigned int)v6);
        sub_1800A6FD0(v7, 0LL);
        --v6;
      }
      while ( v6 >= 0 );
      v3 = *(_DWORD **)(a1 + 8);
    }
    sub_180069B90(v3);
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    sub_1800DE424(a1);
    v8 = *(_DWORD **)(a1 + 24);
    v9 = *v8 - 1;
    if ( v9 >= 0 )
    {
      v10 = v9;
      do
      {
        v11 = (_BYTE *)sub_1800A7B40(*(_QWORD *)(a1 + 24), v10);
        if ( (v11[4] & 1) == 0 )
          LocalFree(v11);
        --v10;
        --v9;
      }
      while ( v9 >= 0 );
      v8 = *(_DWORD **)(a1 + 24);
    }
    sub_1800B0EB0(v8);
  }
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  result = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
