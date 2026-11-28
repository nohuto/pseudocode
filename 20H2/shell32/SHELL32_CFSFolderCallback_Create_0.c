/*
 * XREFs of SHELL32_CFSFolderCallback_Create_0 @ 0x1800D98CC
 * Callers:
 *     SHELL32_CFSFolderCallback_Create @ 0x1800D98C0 (SHELL32_CFSFolderCallback_Create.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D9990 @ 0x1800D9990 (sub_1800D9990.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_CFSFolderCallback_Create_0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v10; // r9d
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v3 = *a1;
  v12 = 0LL;
  v5 = *v3;
  sub_18001D3AC(&v12);
  v6 = v5(a1, &unk_1805FFBE0, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 416;
LABEL_9:
    sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\fstree.cpp", v10);
    goto LABEL_6;
  }
  v8 = sub_1801119B0(96LL, &unk_1806D9678);
  if ( v8 )
    v8 = sub_1800D9990(v8, v12);
  *a2 = v8;
  if ( !v8 )
  {
    v7 = -2147024882;
    v11 = 419;
    v10 = -2147024882;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_6:
  sub_18001D3AC(&v12);
  return v7;
}
