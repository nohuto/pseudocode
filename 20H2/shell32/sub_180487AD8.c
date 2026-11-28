/*
 * XREFs of sub_180487AD8 @ 0x180487AD8
 * Callers:
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180487AD8(__int64 *a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  v5 = *a1;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, const int *, VARIANT *))(v5 + 136))(
         a1,
         a2,
         &xmmword_180610780,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToFileTime(&varIn, 0, a4);
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
