/*
 * XREFs of sub_18012125C @ 0x18012125C
 * Callers:
 *     sub_180121834 @ 0x180121834 (sub_180121834.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 *     sub_180122070 @ 0x180122070 (sub_180122070.c)
 *     sub_180122D8C @ 0x180122D8C (sub_180122D8C.c)
 *     sub_180123000 @ 0x180123000 (sub_180123000.c)
 *     sub_180123698 @ 0x180123698 (sub_180123698.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall sub_18012125C(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 **v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _BYTE v22[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF

  v7 = qword_1806D8BD0 & sub_180120A58(a1, a3);
  v9 = *(_QWORD *)sub_180123000(&dword_1806D8BA0, v22, v7);
  v10 = qword_1806D8BB8;
  while ( v9 != *(_QWORD *)(v10 + 16 * v7) )
  {
    v9 = *(_QWORD *)(v9 + 8);
    if ( !(unsigned __int8)sub_180122070(v8, a3, v9 + 16) )
    {
      sub_180123698(&qword_1806D8BA8, v22, a4);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v12 = *a4;
  if ( v9 != *a4 )
  {
    *(_QWORD *)a4[1] = v12;
    **(_QWORD **)(v12 + 8) = v9;
    **(_QWORD **)(v9 + 8) = a4;
    v13 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = a4[1];
    a4[1] = v13;
    v10 = qword_1806D8BB8;
  }
  v14 = 2 * v7;
  v15 = 2 * v7;
  if ( *(_QWORD *)(v10 + 16 * v7) == qword_1806D8BA8 )
  {
    *(_QWORD *)(v10 + 16 * v7) = a4;
    *(_QWORD *)(qword_1806D8BB8 + 16 * v7 + 8) = a4;
  }
  else
  {
    v16 = 2 * v7;
    if ( *(_QWORD *)(v10 + 8 * v15) == v9 )
    {
      *(_QWORD *)(v10 + 8 * v16) = a4;
    }
    else
    {
      v17 = *(__int64 ***)(v10 + 8 * v16 + 8);
      v18 = *v17;
      *(_QWORD *)(v10 + 8 * v16 + 8) = *v17;
      if ( v18 != a4 )
      {
        v19 = *(_QWORD *)(qword_1806D8BB8 + 8 * v14 + 8);
        *(_QWORD *)(qword_1806D8BB8 + 8 * v14 + 8) = *(_QWORD *)(v19 + 8);
      }
    }
  }
  try
  {
    sub_180122D8C(&dword_1806D8BA0);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v21 = (_QWORD *)sub_18012320C(v20, v22, a4);
    sub_180121898(&dword_1806D8BA0, &v23, *v21);
    throw;
  }
  return result;
}
