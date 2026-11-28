/*
 * XREFs of sub_1803B7DA8 @ 0x1803B7DA8
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B7DA8(__int64 *a1, __int64 a2, __int64 a3, LONG *a4)
{
  __int64 v5; // rax
  int v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0;
  v5 = *a1;
  *(_OWORD *)&varIn.vt = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, VARIANT *))(v5 + 136))(
         a1,
         a2,
         &qword_180602318,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToInt32(&varIn, a4);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
