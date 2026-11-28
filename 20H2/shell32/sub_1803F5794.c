/*
 * XREFs of sub_1803F5794 @ 0x1803F5794
 * Callers:
 *     sub_1803F48F0 @ 0x1803F48F0 (sub_1803F48F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F5794(__int64 a1, __int64 a2, __int64 a3, PWSTR *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  propvar.vt = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 104LL))(a2, a3, &propvar);
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    if ( propvar.vt )
      v5 = PropVariantToStringAlloc(&propvar, a4);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
