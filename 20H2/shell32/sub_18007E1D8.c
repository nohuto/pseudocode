/*
 * XREFs of sub_18007E1D8 @ 0x18007E1D8
 * Callers:
 *     sub_180016B74 @ 0x180016B74 (sub_180016B74.c)
 *     sub_18007DF68 @ 0x18007DF68 (sub_18007DF68.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_18007E1D8(void **a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  char *v6; // rcx
  char *v7; // rdx
  void *v8; // rcx
  void *v9; // rdx
  LPVOID v10; // rax
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_1801119B0(56LL, &unk_1806D9678);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_DWORD *)(v4 + 24) = 0;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_DWORD *)(v4 + 40) = 0;
    *(_QWORD *)v4 = off_180590D88;
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = v5;
  if ( v5 )
  {
    v6 = (char *)a1[1];
    v7 = (char *)a1[2];
    if ( v6 != v7 )
    {
LABEL_7:
      *((_QWORD *)*a1 + (_QWORD)v6) = v5;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v8 = *a1;
    v9 = v7 + 1;
    a1[2] = v9;
    v10 = CoTaskMemRealloc(v8, 8LL * (_QWORD)v9);
    *a1 = v10;
    if ( v10 )
    {
      v6 = (char *)a1[1];
      v5 = *a2;
      goto LABEL_7;
    }
    v12 = 46;
  }
  else
  {
    v12 = 41;
  }
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
  return 2147942414LL;
}
