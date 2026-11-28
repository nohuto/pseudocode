/*
 * XREFs of sub_1800F894C @ 0x1800F894C
 * Callers:
 *     sub_1800F88A4 @ 0x1800F88A4 (sub_1800F88A4.c)
 *     sub_18048C8FC @ 0x18048C8FC (sub_18048C8FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F894C(__int64 *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  __int64 v5; // rax
  int v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0;
  v5 = *a1;
  *(_OWORD *)&varIn.vt = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v5 + 136))(a1, a2, a3, &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToUInt32(&varIn, a4);
    if ( !v6 )
      v6 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
