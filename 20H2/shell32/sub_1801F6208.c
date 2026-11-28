/*
 * XREFs of sub_1801F6208 @ 0x1801F6208
 * Callers:
 *     sub_1801E4D80 @ 0x1801E4D80 (sub_1801E4D80.c)
 *     sub_1801EDF50 @ 0x1801EDF50 (sub_1801EDF50.c)
 *     sub_1801EF350 @ 0x1801EF350 (sub_1801EF350.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 * Callees:
 *     sub_1800706DC @ 0x1800706DC (sub_1800706DC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E81E8 @ 0x1801E81E8 (sub_1801E81E8.c)
 *     sub_1801F6090 @ 0x1801F6090 (sub_1801F6090.c)
 *     sub_1801F678C @ 0x1801F678C (sub_1801F678C.c)
 *     sub_1801F7168 @ 0x1801F7168 (sub_1801F7168.c)
 *     sub_1801F7898 @ 0x1801F7898 (sub_1801F7898.c)
 *     sub_1801F9C88 @ 0x1801F9C88 (sub_1801F9C88.c)
 *     sub_1802010C8 @ 0x1802010C8 (sub_1802010C8.c)
 *     sub_1805164F8 @ 0x1805164F8 (sub_1805164F8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1801F6208(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  int v8; // r12d
  int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  __int64 v12; // r8
  bool v13; // zf
  void *v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-99h] BYREF
  __int64 v20; // [rsp+38h] [rbp-91h] BYREF
  int v21; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v22; // [rsp+48h] [rbp-81h] BYREF
  __int128 v23; // [rsp+60h] [rbp-69h] BYREF
  int v24; // [rsp+70h] [rbp-59h]
  _BYTE v25[24]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v26[20]; // [rsp+90h] [rbp-39h] BYREF
  int v27; // [rsp+A4h] [rbp-25h]

  v8 = sub_1800706DC();
  v9 = 1;
  if ( a4 == 1 && !(unsigned int)sub_1801F678C(a1, a3) || a4 == 2 && !(unsigned int)sub_1805164F8(a3) )
    a4 = 0;
  v20 = 0LL;
  v23 = *(_OWORD *)&xmmword_1805F61D8;
  v24 = 0;
  memset(&v22, 0, sizeof(v22));
  v10 = 1;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
        goto LABEL_32;
      v23 = *(_OWORD *)a3;
      v24 = *(_DWORD *)(a3 + 16);
      v12 = 0LL;
      v13 = v8 == 2;
      v14 = &unk_180602678;
      goto LABEL_29;
    }
    v15 = *(_QWORD *)(a1 + 1216);
    if ( v15 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 376LL))(v15, 0LL);
    v22 = *(PROPERTYKEY *)a3;
    sub_1801F9C88(a1, v26, v7, &v19);
    if ( v8 == 1
      && (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
           *(_QWORD *)(a1 + 1304),
           v25,
           &v21) >= 0
      && (unsigned int)sub_18007C2F8(a3, (__int64)v25) )
    {
      v10 = v21 == 0;
    }
    else
    {
      if ( v19 && (unsigned int)sub_18007C2F8((__int64)v26, a3) )
      {
        v10 = 0;
        v16 = v27 == 1;
      }
      else
      {
        v10 = 0;
        v16 = (unsigned int)sub_1801E81E8(&v22) == 1;
      }
      LOBYTE(v10) = v16;
      if ( v8 != 1 )
        goto LABEL_22;
    }
    if ( (unsigned int)sub_18007C2F8(a3, (__int64)v25) )
    {
LABEL_23:
      sub_1802010C8(a1, a3, v9, (unsigned int)v26);
      v17 = CreateSortColumnArray(0LL, v26, v19, &stru_1805F6188, &v20);
      goto LABEL_30;
    }
LABEL_22:
    v9 = 0;
    goto LABEL_23;
  }
  if ( v8 == 1 )
  {
    sub_1801F7898(a1, a3);
    goto LABEL_32;
  }
  v18 = *(_QWORD *)(a1 + 1216);
  if ( v18 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 376LL))(v18, 0LL);
  v12 = 0LL;
  v13 = v8 == 0;
  v14 = (void *)a3;
LABEL_29:
  LOBYTE(v12) = v13;
  v17 = sub_1801F7168(a1, v14, v12, &v20);
LABEL_30:
  if ( v17 >= 0 )
    sub_1801F6090(a1, v20, (__int64)&v22, v10, (__int64)&v23);
LABEL_32:
  sub_1800E2310(&v20);
}
