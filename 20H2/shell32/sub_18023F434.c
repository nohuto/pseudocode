/*
 * XREFs of sub_18023F434 @ 0x18023F434
 * Callers:
 *     sub_18023F950 @ 0x18023F950 (sub_18023F950.c)
 *     sub_180484BF4 @ 0x180484BF4 (sub_180484BF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023F434(__int64 *a1, __int64 a2, __int64 a3, void *a4, UINT cb)
{
  __int64 v6; // rax
  HRESULT v7; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  v6 = *a1;
  memset(&varIn, 0, sizeof(varIn));
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v6 + 136))(a1, a2, a3, &varIn);
  if ( v7 >= 0 )
  {
    v7 = VariantToBuffer(&varIn, a4, cb);
    VariantClear(&varIn);
  }
  return (unsigned int)v7;
}
