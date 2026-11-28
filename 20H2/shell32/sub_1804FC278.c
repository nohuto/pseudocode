/*
 * XREFs of sub_1804FC278 @ 0x1804FC278
 * Callers:
 *     SHELL32_CLocationFolderUI_CreateInstance_0 @ 0x1804FC3D0 (SHELL32_CLocationFolderUI_CreateInstance_0.c)
 * Callees:
 *     sub_180020F7C @ 0x180020F7C (sub_180020F7C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 */

__int64 __fastcall sub_1804FC278(_QWORD *a1, char **a2, __int64 *a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  unsigned int v8; // edi
  char *v9; // rdi
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  v6 = (__int64 *)sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180020F7C((__int64)v6);
    *v7 = (__int64)&off_1805CE9C8;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v9 = *a2;
    sub_1802A7FE8(v7 + 3, *a3);
    v10 = sub_1800D0680(v9, v7 + 2);
    v8 = v10;
    if ( v10 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v7)(v7, &stru_1805F47A8, a1);
    else
      sub_18006CA9C((int)retaddr, 21, (int)"shell\\shell32\\library_desktop\\locationfolder_ui.cpp", v10);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
