/*
 * XREFs of sub_180544BE4 @ 0x180544BE4
 * Callers:
 *     sub_1805460D0 @ 0x1805460D0 (sub_1805460D0.c)
 *     sub_180546610 @ 0x180546610 (sub_180546610.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180546870 @ 0x180546870 (sub_180546870.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180544BE4(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 **); // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = sub_180546870(a1, &v8);
  if ( !v3 )
  {
    v7 = 0LL;
    v3 = (**v8)(v8, &stru_180606340, &v7);
    if ( v3 >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      pvarg.vt = 0;
      v3 = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *))(*v7 + 144))(v7, &pvarg);
      if ( v3 >= 0 )
      {
        v4 = *v7;
        v6 = pvarg;
        v3 = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, _QWORD *))(v4 + 80))(v7, &v6, a2);
      }
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  sub_1800E2310((__int64 *)&v8);
  return (unsigned int)v3;
}
