/*
 * XREFs of sub_1803DF490 @ 0x1803DF490
 * Callers:
 *     sub_1803DFE30 @ 0x1803DFE30 (sub_1803DFE30.c)
 *     sub_1803E21E0 @ 0x1803E21E0 (sub_1803E21E0.c)
 *     sub_1803E5A10 @ 0x1803E5A10 (sub_1803E5A10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DF490(__int64 a1)
{
  int v1; // ebx
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &unk_1806027E0,
         &propvarIn,
         v3);
  if ( v1 >= 0 )
  {
    v1 = !PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v1;
}
