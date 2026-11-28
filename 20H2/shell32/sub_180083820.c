/*
 * XREFs of sub_180083820 @ 0x180083820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047F2C @ 0x180047F2C (sub_180047F2C.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180049700 @ 0x180049700 (sub_180049700.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180083820(__int64 a1, __int64 a2, unsigned __int64 a3, bool *a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  LPVOID v12; // rax
  __int64 *v13; // rax
  int v14; // r9d
  __int64 v15; // rcx
  void *v16; // rax
  void *v17; // rcx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  int v23; // edx
  int v24; // r9d
  LPVOID lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v27[24]; // [rsp+58h] [rbp-11h] BYREF
  int v28; // [rsp+70h] [rbp+7h]
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[1] = a1;
  v26[0] = off_180590DA0;
  sub_180048904((__int64)v27, (__int64)v26, 0LL, 1);
  if ( !a3 )
    goto LABEL_12;
  v10 = sub_180049700((_QWORD *)a1, 0LL, v8, v9, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 88;
LABEL_20:
    v24 = v10;
    goto LABEL_21;
  }
  v10 = sub_1800820AC(a1 + 16, a2, a3, (unsigned __int64 *)&lpMem, (_BYTE *)(a1 + 120), a4, *(_QWORD *)(a1 + 112));
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 91;
    goto LABEL_20;
  }
  v12 = lpMem;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 112) = v12;
  v13 = sub_180068C00(&lpMem, a3);
  v15 = *v13;
  *v13 = 0LL;
  v16 = *(void **)(a1 + 136);
  *(_QWORD *)(a1 + 136) = v15;
  if ( v16 )
    sub_1800687A0(v16);
  v17 = lpMem;
  lpMem = 0LL;
  if ( v17 )
    sub_1800687A0(v17);
  if ( *(_QWORD *)(a1 + 136) )
  {
    v18 = 0LL;
    v19 = a3;
    do
    {
      v20 = *(unsigned int *)(v18 + a2 + 16);
      v21 = *(_QWORD *)(a1 + 136);
      *(_OWORD *)(v21 + v18) = *(_OWORD *)(v18 + a2);
      *(_DWORD *)(v21 + v18 + 16) = v20;
      v18 += 20LL;
      --v19;
    }
    while ( v19 );
    *(_QWORD *)(a1 + 144) = a3;
    v10 = sub_180047F2C(a1, v20, v18, v14);
    v11 = v10;
    if ( v10 >= 0 )
    {
LABEL_12:
      v11 = 0;
      goto LABEL_13;
    }
    v23 = 105;
    goto LABEL_20;
  }
  v11 = -2147024882;
  v23 = 98;
  v24 = -2147024882;
LABEL_21:
  sub_18006CA9C(
    (int)retaddr,
    v23,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    v24);
LABEL_13:
  if ( v28 )
    sub_1800496AC((__int64)v27);
  return v11;
}
