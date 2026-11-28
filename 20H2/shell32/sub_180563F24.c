/*
 * XREFs of sub_180563F24 @ 0x180563F24
 * Callers:
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_180392FC4 @ 0x180392FC4 (sub_180392FC4.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 *     sub_180397334 @ 0x180397334 (sub_180397334.c)
 */

__int64 __fastcall sub_180563F24(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // edi
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rbp
  int v8; // eax
  void *v9; // rsi
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v5 = sub_180062A10(a1, (__int64)a2, a2, v3, v13, (char **)&pv);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = (_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 12) )
  {
    sub_18038F820((_QWORD *)(a1 + 24), v4, (LPCWCH *)&pv, &v15);
    v7 = v15;
    v8 = sub_180397334((_QWORD *)(a1 + 24), v15);
    v9 = pv;
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = (_QWORD *)(*v6 + 8 * v7);
      goto LABEL_10;
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 32);
    v5 = 0;
    v9 = pv;
    if ( v11 != v6[3] || (v5 = sub_1800A6550((__int64)v6, v11 + 1), v5 >= 0) )
    {
      v10 = (_QWORD *)(*v6 + 8 * v6[1]++);
LABEL_10:
      if ( v10 )
        *v10 = v9;
    }
  }
  if ( v5 < 0 )
    CoTaskMemFree(v9);
  return (unsigned int)v5;
}
