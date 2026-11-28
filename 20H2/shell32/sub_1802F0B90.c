/*
 * XREFs of sub_1802F0B90 @ 0x1802F0B90
 * Callers:
 *     sub_1802F1130 @ 0x1802F1130 (sub_1802F1130.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_18020EAE4 @ 0x18020EAE4 (sub_18020EAE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802F0B90(__int64 a1, __int64 a2, PROPVARIANT *a3, PROPVARIANT *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-18h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v9);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = -2147467259;
  if ( v10 )
    goto LABEL_18;
  v8 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v9 + 72LL))(v9, &stru_18060E100, &v8);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( (unsigned int)sub_18020EAE4(v8, &v14) )
    {
      v6 = -2147467259;
    }
    else
    {
      v13 = 0LL;
      if ( (unsigned int)sub_18020EAE4(v8, &v13)
        || (v6 = sub_1801BFF00(v14, 0LL, &v11, (__int64)a3), v6 >= 0)
        && (v6 = sub_1801BFF00(v13, 0LL, &v12, (__int64)a4), v6 >= 0)
        && (v11 != 6 || v12 != 3) )
      {
        v6 = -2147467259;
      }
      sub_1800E2310((__int64 *)&v13);
    }
    sub_1800E2310((__int64 *)&v14);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v6 < 0 )
  {
LABEL_18:
    PropVariantClear(a3);
    PropVariantClear(a4);
  }
  sub_1800E2310(&v9);
  return (unsigned int)v6;
}
