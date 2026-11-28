/*
 * XREFs of sub_1802F3490 @ 0x1802F3490
 * Callers:
 *     sub_1802F35A0 @ 0x1802F35A0 (sub_1802F35A0.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F130C @ 0x1802F130C (sub_1802F130C.c)
 */

__int64 __fastcall sub_1802F3490(_DWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // edi
  int v4; // r8d
  int v5; // edx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  v3 = sub_18002BEC8(a2, (__int64)&propvar);
  if ( v3 < 0 )
    goto LABEL_10;
  a1[90] = 0;
  if ( !propvar.vt )
  {
    v4 = 0;
    v5 = 0;
LABEL_8:
    v3 = sub_1802F130C((__int64)a1, v5, v4);
    goto LABEL_9;
  }
  if ( PropVariantGetElementCount(&propvar) > 1 )
  {
    a1[90] = 1;
    sub_1802F130C((__int64)a1, 0, 0);
    v3 = 0;
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(_DWORD *, PROPVARIANT *, int *))(*(_QWORD *)a1 + 232LL))(a1, &propvar, &v7);
  if ( v3 >= 0 )
  {
    v4 = v7;
    v5 = 1;
    goto LABEL_8;
  }
LABEL_9:
  PropVariantClear(&propvar);
  if ( v3 < 0 )
LABEL_10:
    sub_1802F130C((__int64)a1, 0, 0);
  a1[24] = 0;
  return (unsigned int)v3;
}
