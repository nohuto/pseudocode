/*
 * XREFs of sub_180060B60 @ 0x180060B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004011C @ 0x18004011C (sub_18004011C.c)
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 *     sub_180061828 @ 0x180061828 (sub_180061828.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_180060B60(__int64 a1, _QWORD *a2, __int64 *a3, __int64 *a4, size_t *a5, int *a6)
{
  int v7; // r12d
  size_t v8; // rbp
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rdi
  char v12; // bl
  size_t v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20[2]; // [rsp+30h] [rbp-78h]
  __int128 v21; // [rsp+38h] [rbp-70h] BYREF
  __int128 v22; // [rsp+48h] [rbp-60h]

  v7 = *a6;
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  *(_QWORD *)v20 = *a2;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 0;
  if ( (unsigned __int8)sub_180060D30(v11, *a2, v10, v9, v8, v7) )
    goto LABEL_3;
  v14 = v10 + v8 + 32;
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( *(_BYTE *)(v11 + 58) )
      sub_180061828(v11 + 24, v14);
  }
  else
  {
    v21 = 0LL;
    v22 = 0LL;
    if ( (unsigned __int8)sub_180061828(&v21, v14 + 10) )
    {
      sub_18004011C(v11, v21, 0LL, v22 - v21);
      v18 = 0LL;
      v19 = *(_QWORD *)(v11 + 48);
      *(_QWORD *)(v11 + 48) = *((_QWORD *)&v22 + 1);
      if ( v19 )
        sub_1800BB90C(v19, v15, v16, v17);
      *(_BYTE *)(v11 + 58) = 1;
    }
    else
    {
      v18 = *((_QWORD *)&v22 + 1);
    }
    if ( v18 )
      sub_1800BB90C(v18, v15, v16, v17);
  }
  if ( (unsigned __int8)sub_180060D30(v11, v20[0], v10, v9, v8, v7) )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return v12;
}
