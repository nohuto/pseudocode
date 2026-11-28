/*
 * XREFs of sub_180389298 @ 0x180389298
 * Callers:
 *     sub_18038861C @ 0x18038861C (sub_18038861C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 *     sub_1800F97C4 @ 0x1800F97C4 (sub_1800F97C4.c)
 *     sub_180105614 @ 0x180105614 (sub_180105614.c)
 *     sub_180105680 @ 0x180105680 (sub_180105680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180389298(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, __int64))
{
  unsigned int v5; // ebp
  int v7; // ebx
  unsigned __int64 v8; // r9
  LPVOID v9; // rax
  __int64 v10; // rax
  LPVOID v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h]
  IShellFolder *v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  v7 = 0;
  if ( !a3 )
    goto LABEL_8;
  *(_BYTE *)(a1 + 72) = 1;
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  v7 = sub_180062A10(a1, a2, a3, v8, v14, (char **)(a1 + 56));
  if ( v7 >= 0 )
  {
    if ( a4 )
      v7 = (**a4)(a4, &stru_1805FABD0, a1 + 64);
    if ( v7 >= 0 )
    {
LABEL_8:
      v15 = 0LL;
      v16 = 0LL;
      if ( *(_BYTE *)(a1 + 72) )
      {
        v9 = sub_180040F50(0x88uLL);
        if ( v9 )
          v10 = sub_180105614((__int64)v9);
        else
          v10 = 0LL;
        *(_QWORD *)(a1 + 32) = v10;
        if ( v10 )
          v7 = sub_1800F9270(v10, v5, &v15, &v16);
        else
          v7 = -2147024882;
      }
      if ( v7 >= 0 )
      {
        v11 = sub_180040F50(0xB0uLL);
        if ( v11 )
          v12 = sub_180105680((__int64)v11);
        else
          v12 = 0LL;
        *(_QWORD *)(a1 + 40) = v12;
        if ( v12 )
        {
          v7 = sub_1800F97C4(v12, v15, v16, v5);
          if ( v7 < 0 && *(_BYTE *)(a1 + 72) )
            v7 = 0;
        }
        else
        {
          v7 = -2147024882;
        }
        sub_1800444F8((__int64 *)&v15);
        sub_180071A98(&v16);
        if ( v7 >= 0 && *(_BYTE *)(a1 + 72) )
          return (unsigned int)sub_180389CAC(a1);
      }
    }
  }
  return (unsigned int)v7;
}
