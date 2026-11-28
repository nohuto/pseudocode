/*
 * XREFs of sub_18006D294 @ 0x18006D294
 * Callers:
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 *     sub_1800C6560 @ 0x1800C6560 (sub_1800C6560.c)
 *     sub_1800CBA08 @ 0x1800CBA08 (sub_1800CBA08.c)
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006AAE4 @ 0x18006AAE4 (sub_18006AAE4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006D498 @ 0x18006D498 (sub_18006D498.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801289A8 @ 0x1801289A8 (sub_1801289A8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18006D294(__int64 a1)
{
  unsigned int v3; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, const IID *, __int64 *); // rbx
  int v8; // eax
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+3Ch] [rbp-44h]
  _QWORD v17[3]; // [rsp+40h] [rbp-40h] BYREF
  __int16 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  char v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*(_QWORD *)(a1 + 920) )
    return 0LL;
  *(_BYTE *)(a1 + 996) = 1;
  v19 = a1;
  v20 = 1;
  sub_18006DD20(*(_QWORD *)(a1 + 840), &v13, 0LL);
  v3 = sub_18006AAE4(a1, v13);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 920) + 80LL))(*(_QWORD *)(a1 + 920), v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    v6 = *(_QWORD *)(a1 + 920);
    v7 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 112LL);
    sub_18001D3AC(&v21);
    if ( v7(v6, &stru_1805F3270, &v21) >= 0 )
    {
      v11 = sub_18006D498(a1, v21);
      v5 = v11;
      if ( v11 < 0 )
      {
        v9 = v11;
        v10 = 3822;
        goto LABEL_17;
      }
    }
    else
    {
      sub_1801E13B8(retaddr, 3820LL, "shell\\shell32\\listviewhost.cpp");
      v8 = sub_18006D498(a1, 0LL);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = v8;
        v10 = 3827;
        goto LABEL_17;
      }
    }
    if ( !sub_18006AB78(a1) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    v14 = a1;
    v17[0] = retaddr;
    v17[1] = "shell\\shell32\\listviewhost.cpp";
    v17[2] = "ResizeImageListsPerWorkArea";
    v18 = 3833;
    sub_180063BEC(&v15);
    v12 = sub_1801289A8(&v14);
    v5 = v12;
    if ( v12 < 0 )
      sub_1801DF924((unsigned int)v12, &v15, 8278123LL, v17);
    if ( v15 )
      *(_DWORD *)(v15 + 16) = v16;
    if ( v5 >= 0 )
      goto LABEL_19;
    v9 = v5;
    v10 = 3861;
LABEL_17:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\listviewhost.cpp", v9);
LABEL_19:
    sub_18001D3AC(&v21);
    goto LABEL_20;
  }
  sub_18006CA9C((int)retaddr, 3818, (int)"shell\\shell32\\listviewhost.cpp", v4);
LABEL_20:
  *(_BYTE *)(a1 + 996) = 0;
  return (unsigned int)v5;
}
