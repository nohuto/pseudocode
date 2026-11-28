/*
 * XREFs of UsersLibrariesFolderUI_CreateInstance @ 0x180020D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020E04 @ 0x180020E04 (sub_180020E04.c)
 *     sub_180024DB4 @ 0x180024DB4 (sub_180024DB4.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsersLibrariesFolderUI_CreateInstance(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v15 = a1;
  v14 = a2;
  *a4 = 0LL;
  v16 = 0LL;
  sub_180024DB4(&v16);
  v6 = sub_180020E04(&v16, &v15, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 74LL;
LABEL_12:
    sub_18006CA9C(retaddr, v12, "shell\\shell32\\userslibrariesfolder_ui.cpp", v11);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( (unsigned int)sub_18004E450(a3, &iid) )
  {
    v13 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v7 = 0;
  }
  else if ( (unsigned int)sub_18004E450(v8, &stru_1805F47A8) )
  {
    v9 = v16;
    v7 = 0;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 75LL;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_7:
  sub_180024DB4(&v16);
  return (unsigned int)v7;
}
