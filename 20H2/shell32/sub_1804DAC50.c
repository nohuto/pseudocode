/*
 * XREFs of sub_1804DAC50 @ 0x1804DAC50
 * Callers:
 *     sub_1804DD490 @ 0x1804DD490 (sub_1804DD490.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DA8F0 @ 0x1804DA8F0 (sub_1804DA8F0.c)
 *     sub_1804DAE94 @ 0x1804DAE94 (sub_1804DAE94.c)
 *     sub_1804DB0CC @ 0x1804DB0CC (sub_1804DB0CC.c)
 *     sub_1804DE9D8 @ 0x1804DE9D8 (sub_1804DE9D8.c)
 *     sub_1804DEE28 @ 0x1804DEE28 (sub_1804DEE28.c)
 *     sub_1804DF214 @ 0x1804DF214 (sub_1804DF214.c)
 *     sub_1804DF5CC @ 0x1804DF5CC (sub_1804DF5CC.c)
 */

__int64 __fastcall sub_1804DAC50(_QWORD *a1, __int64 a2, char **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  char v8; // r12
  int *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // al
  unsigned __int64 v18; // rdi
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // r15
  _BYTE *v23; // rcx
  _QWORD *v24; // rsi
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-278h]
  char v28[4]; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v29[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v30[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = -2147467261;
  if ( !a3 )
    return (unsigned int)v6;
  v7 = a1[127];
  v8 = 0;
  v28[0] = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(int **)(v7 + 16);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      v11 = (const WCHAR *)sub_1800A7B40(v9, v10 - 1);
      v14 = -1LL;
      do
        ++v14;
      while ( v11[v14] );
      return (unsigned int)sub_180062A10(v13, v12, v11, v14, v27, a3);
    }
    v8 = sub_1804DB0CC();
    v6 = sub_1804DAE94(a1[127], a2, a3, v28);
    if ( v6 < 0 || a2 || !v8 )
    {
      v17 = v28[0];
    }
    else
    {
      v6 = sub_180062A10(v16, v15, &pszStart, 0LL, v27, a3);
      v17 = 1;
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = 1;
    }
    if ( v17 )
      return (unsigned int)v6;
  }
  v18 = -1LL;
  *a3 = 0LL;
  v19 = -1;
  if ( (int)sub_1804DA8F0((__int64)a1, v29) < 0 || ((v29[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v24 = a1 + 2;
    v22 = 0;
    if ( a2 )
      v19 = sub_1804DE9D8(v24);
    v6 = sub_1804DEE28(v24, v19, v30);
  }
  else
  {
    v21 = a1[4];
    v22 = 1;
    v6 = -2147467259;
    if ( (v21 && (v23 = (_BYTE *)sub_1804DF214(v21, 0LL)) != 0LL || (v23 = (_BYTE *)a1[3]) != 0LL) && !v23[584] )
      v6 = (*(__int64 (__fastcall **)(_BYTE *, WCHAR *, __int64))(*(_QWORD *)v23 + 32LL))(v23, v30, 260LL);
    v24 = a1 + 2;
  }
  if ( v6 >= 0 )
  {
    if ( !a2 && (!v22 && (unsigned __int8)sub_1804DF5CC(v24) || v8) )
    {
      v30[0] = 0;
      v6 = 1;
    }
    do
      ++v18;
    while ( v30[v18] );
    v25 = sub_180062A10((__int64)v23, v20, v30, v18, v27, a3);
    if ( v25 < 0 )
      return (unsigned int)v25;
  }
  return (unsigned int)v6;
}
