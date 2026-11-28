/*
 * XREFs of sub_1801E5AAC @ 0x1801E5AAC
 * Callers:
 *     sub_1801E5990 @ 0x1801E5990 (sub_1801E5990.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_180231680 @ 0x180231680 (sub_180231680.c)
 *     sub_18023176C @ 0x18023176C (sub_18023176C.c)
 *     sub_180262E88 @ 0x180262E88 (sub_180262E88.c)
 *     sub_1803C3C3C @ 0x1803C3C3C (sub_1803C3C3C.c)
 *     sub_18049F090 @ 0x18049F090 (sub_18049F090.c)
 *     sub_1805137E0 @ 0x1805137E0 (sub_1805137E0.c)
 *     sub_1805408AC @ 0x1805408AC (sub_1805408AC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E5AAC(__int64 *a1, unsigned int a2, _WORD *a3, int a4)
{
  __int64 v4; // r12
  __int64 v6; // r10
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64); // rax
  int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-368h] BYREF
  _WORD v19[264]; // [rsp+150h] [rbp-258h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)&pszStart - (char *)a3);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
  }
  v12 = v6;
  v13 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v15 = v13(a1, v6, 4LL);
    goto LABEL_15;
  }
  v19[0] = 0;
  v14 = v13(a1, v6, 4LL);
  if ( v14 >= 0 )
  {
    v15 = sub_180055790(a3, v4, (__int64)v19);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
  {
    v16 = *a1;
    pszSrc[0] = 0;
    v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v16 + 40))(
            a1,
            v12,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v14 >= 0 )
      SHAnsiToUnicode(pszSrc, a3, v4);
  }
  return (unsigned int)v14;
}
