/*
 * XREFs of sub_180293D60 @ 0x180293D60
 * Callers:
 *     sub_1802935BC @ 0x1802935BC (sub_1802935BC.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF99C @ 0x1801EF99C (sub_1801EF99C.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 */

__int64 __fastcall sub_180293D60(
        const ITEMIDLIST *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64),
        unsigned int a3,
        __int64 a4,
        ITEMIDLIST **a5)
{
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // r8
  char *v10; // rdi
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  char *v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const IID *, __int64); // [rsp+30h] [rbp-38h] BYREF

  v15 = a2;
  v14 = 0LL;
  v7 = a3;
  *a5 = 0LL;
  v8 = sub_1800692C8((__int64)a1, &v14, &v13);
  if ( v8 >= 0 )
  {
    v10 = v14;
    if ( (unsigned int)v7 >= v13 )
    {
      v11 = sub_1801EF99C((__int64)a1, (char *)&v15, v9, a5);
    }
    else
    {
      sub_180071A98((__int64 *)&v14[8 * v7]);
      v8 = (**a2)(a2, &stru_18060E120, (__int64)&v10[8 * v7]);
      if ( v8 < 0 )
      {
LABEL_7:
        sub_180069224(v10, v13);
        return (unsigned int)v8;
      }
      v11 = sub_1801EFB40(a1, (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))v10, (int)v7 + 1, a5);
    }
    v8 = v11;
    goto LABEL_7;
  }
  return (unsigned int)v8;
}
