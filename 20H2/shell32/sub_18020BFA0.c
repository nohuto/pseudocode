/*
 * XREFs of sub_18020BFA0 @ 0x18020BFA0
 * Callers:
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_18025D570 @ 0x18025D570 (sub_18025D570.c)
 *     sub_180279DEC @ 0x180279DEC (sub_180279DEC.c)
 *     sub_18029DBD0 @ 0x18029DBD0 (sub_18029DBD0.c)
 *     sub_18029DC70 @ 0x18029DC70 (sub_18029DC70.c)
 *     sub_1802A1428 @ 0x1802A1428 (sub_1802A1428.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020BFA0(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  if ( (**a1)(a1, &stru_1805F4748, &v5) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, __int64, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v5 + 136LL))(
           v5,
           a2,
           &stru_18064FBF8,
           &varIn) >= 0 )
    {
      v3 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
