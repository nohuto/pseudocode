/*
 * XREFs of sub_1C0053F8C @ 0x1C0053F8C
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C002537C @ 0x1C002537C (sub_1C002537C.c)
 */

__int64 __fastcall sub_1C0053F8C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = (unsigned int)*(unsigned __int8 *)(a1 + 88) - 1;
  if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    v5 = 4096LL;
    v6 = 0x100000LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 88) != 2 )
      return result;
    v5 = 4LL;
    v6 = 4096LL;
  }
  v7 = *(_QWORD **)(a1 + 104);
  v8 = v7[22];
  if ( v8 )
  {
    v11 = v7[22];
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    {
      sub_1C002537C(a2, v8, v4, 0x11u, v23);
      v11 = v7[22];
    }
    v12 = v11 - 1;
    v13 = v7[23];
    result = ~(v5 - 1);
    v14 = result & (v5 + v12);
    v7[22] = v14;
    if ( v13 < v5 )
      v7[23] = v5;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      result = (__int64)off_1C0034008;
      if ( *((_WORD *)off_1C0034008 + 36) )
        result = sub_1C002537C(a2, v14, v4, 0x12u, v23);
    }
  }
  v9 = v7[14];
  if ( v9 )
  {
    v15 = v7[14];
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    {
      sub_1C002537C(a2, v9, v4, 0x13u, v23);
      v15 = v7[14];
    }
    v16 = v15 - 1;
    v17 = v7[15];
    result = ~(v6 - 1);
    v18 = result & (v6 + v16);
    v7[14] = v18;
    if ( v17 < v6 )
      v7[15] = v6;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      result = (__int64)off_1C0034008;
      if ( *((_WORD *)off_1C0034008 + 36) )
        result = sub_1C002537C(a2, v18, v4, 0x14u, v23);
    }
  }
  v10 = v7[18];
  if ( v10 )
  {
    v19 = v7[18];
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    {
      sub_1C002537C(a2, v10, v4, 0x15u, v23);
      v19 = v7[18];
    }
    v20 = v19 - 1;
    v21 = v7[19];
    result = ~(v6 - 1);
    v22 = result & (v6 + v20);
    v7[18] = v22;
    if ( v21 < v6 )
      v7[19] = v6;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      result = (__int64)off_1C0034008;
      if ( *((_WORD *)off_1C0034008 + 36) )
        return sub_1C002537C(a2, v22, v4, 0x16u, v23);
    }
  }
  return result;
}
