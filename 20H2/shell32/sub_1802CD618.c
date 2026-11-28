/*
 * XREFs of sub_1802CD618 @ 0x1802CD618
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_1802CC5E4 @ 0x1802CC5E4 (sub_1802CC5E4.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CD618(__int64 *a1, __int64 a2, __int64 a3, LONG *a4, __int64 a5, ULONG *pcElem)
{
  __int64 v7; // rax
  HRESULT v8; // ebx
  VARIANT var; // [rsp+30h] [rbp-38h] BYREF

  var.pRecInfo = 0LL;
  *pcElem = 0;
  v7 = *a1;
  *(_OWORD *)&var.vt = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, VARIANT *))(v7 + 136))(a1, a2, &qword_180602300, &var);
  if ( v8 >= 0 )
  {
    v8 = VariantToInt32Array(&var, a4, 0xCu, pcElem);
    VariantClear(&var);
  }
  return (unsigned int)v8;
}
