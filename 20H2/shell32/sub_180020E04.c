/*
 * XREFs of sub_180020E04 @ 0x180020E04
 * Callers:
 *     UsersLibrariesFolderUI_CreateInstance @ 0x180020D30 (UsersLibrariesFolderUI_CreateInstance.c)
 * Callees:
 *     sub_180020EB4 @ 0x180020EB4 (sub_180020EB4.c)
 *     sub_180020F7C @ 0x180020F7C (sub_180020F7C.c)
 *     sub_180024DB4 @ 0x180024DB4 (sub_180024DB4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 */

__int64 __fastcall sub_180020E04(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = sub_1801119B0(32LL, &unk_1806D9678);
  v7 = (_QWORD *)v6;
  if ( v6 )
  {
    sub_180020F7C(v6);
    v10 = v7;
    *v7 = &off_1805975E0;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v8 = sub_180020EB4(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      sub_1801CABF4(v7);
      v8 = 0;
      *a1 = v7;
    }
    sub_180024DB4(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
