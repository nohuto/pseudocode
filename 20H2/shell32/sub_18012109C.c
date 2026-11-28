/*
 * XREFs of sub_18012109C @ 0x18012109C
 * Callers:
 *     sub_18012311C @ 0x18012311C (sub_18012311C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 *     sub_1801220FC @ 0x1801220FC (sub_1801220FC.c)
 *     sub_180122E10 @ 0x180122E10 (sub_180122E10.c)
 *     sub_180123000 @ 0x180123000 (sub_180123000.c)
 *     sub_1801236E0 @ 0x1801236E0 (sub_1801236E0.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall sub_18012109C(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 **v18; // rsi
  __int64 **v19; // rax
  __int64 *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _BYTE v26[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v27; // [rsp+30h] [rbp-48h] BYREF

  v8 = sub_180120B04() & a1[6];
  v10 = *(_QWORD *)sub_180123000(a1, v26, v8);
  while ( 1 )
  {
    v11 = a1[3];
    if ( v10 == *(_QWORD *)(v11 + 16 * v8) )
      break;
    v10 = *(_QWORD *)(v10 + 8);
    if ( !(unsigned __int8)sub_1801220FC(v9, a3, v10 + 16) )
    {
      sub_1801236E0(a1 + 1, v26, a4);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v13 = *a4;
  if ( v10 != *a4 )
  {
    *(_QWORD *)a4[1] = v13;
    **(_QWORD **)(v13 + 8) = v10;
    **(_QWORD **)(v10 + 8) = a4;
    v14 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = a4[1];
    a4[1] = v14;
    v11 = a1[3];
  }
  v15 = 2 * v8;
  v16 = *(_QWORD *)(v11 + 16 * v8);
  if ( v16 == a1[1] )
  {
    *(_QWORD *)(v11 + 16 * v8) = a4;
    v17 = a1[3];
    *(_QWORD *)(v17 + 16 * v8 + 8) = a4;
  }
  else
  {
    v18 = (__int64 **)(v11 + 16 * v8);
    if ( v16 == v10 )
    {
      *v18 = a4;
    }
    else
    {
      v19 = (__int64 **)v18[1];
      v20 = *v19;
      v18[1] = *v19;
      if ( v20 != a4 )
      {
        v21 = a1[3];
        v22 = *(_QWORD *)(v21 + 8 * v15 + 8);
        *(_QWORD *)(v21 + 8 * v15 + 8) = *(_QWORD *)(v22 + 8);
      }
    }
  }
  try
  {
    sub_180122E10(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v24 = (_QWORD *)sub_18012320C(v23, v26, a4);
    sub_1801218B8(a1, &v27, *v24);
    throw;
  }
  return result;
}
