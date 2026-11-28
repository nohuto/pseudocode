/*
 * XREFs of sub_1804CDA50 @ 0x1804CDA50
 * Callers:
 *     sub_18012C430 @ 0x18012C430 (sub_18012C430.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_1804CC6EC @ 0x1804CC6EC (sub_1804CC6EC.c)
 *     sub_1804CE24C @ 0x1804CE24C (sub_1804CE24C.c)
 *     sub_1804D0564 @ 0x1804D0564 (sub_1804D0564.c)
 */

__int64 __fastcall sub_1804CDA50(__int64 a1, char **a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  int v6; // r15d
  int v7; // ebp
  _QWORD *v8; // rdi
  _QWORD *v9; // rsi
  _DWORD *v10; // rax
  int v11; // ebp
  int v12; // eax
  char *v14; // rbx
  LPVOID lpMem; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v4 = -2147467261;
  if ( !a2 )
    return (unsigned int)v4;
  *a2 = 0LL;
  v4 = sub_1804CE24C(&lpMem);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( (*(_BYTE *)(a1 + 40) & 1) != 0 )
  {
    v5 = sub_180011690(&v17, a1);
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v5 = sub_18028D3C8(&v16, (__int64 *)(a1 + 8));
    v7 = 0;
    v6 = 2;
  }
  v8 = lpMem;
  v4 = sub_1804D0564((_DWORD)lpMem, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *v5, 0);
  if ( v6 )
    sub_1800E2310(&v16);
  if ( v7 )
    sub_1800E2310(&v17);
  if ( v4 < 0 )
    goto LABEL_25;
  v8[4] = *(_QWORD *)(a1 + 32);
  *a2 = 0LL;
  v9 = &unk_1805DA118;
  do
  {
    v10 = (_DWORD *)*(v9 - 2);
    if ( v10 )
    {
      v11 = 0;
      if ( *v10 != -1315523961 || v10[1] != 270187188 || v10[2] != -1442800458 || v10[3] != 119354368 )
        goto LABEL_22;
    }
    else
    {
      v11 = 1;
    }
    if ( *v9 == 1LL )
    {
      v14 = (char *)v8 + *(v9 - 1);
      (*(void (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v14 + 8LL))(v14, 2852166838LL, 270187188LL);
      *a2 = v14;
      return 0;
    }
    v12 = ((__int64 (__fastcall *)(_QWORD *, int *, char **, _QWORD))*v9)(v8, &dword_180602E78, a2, *(v9 - 1));
    v4 = v12;
    if ( !v12 || !v11 && v12 < 0 )
      goto LABEL_24;
LABEL_22:
    v9 += 3;
  }
  while ( *v9 );
  v4 = -2147467262;
LABEL_24:
  if ( v4 >= 0 )
    return (unsigned int)v4;
LABEL_25:
  if ( v8 )
    sub_1804CC6EC(v8);
  return (unsigned int)v4;
}
