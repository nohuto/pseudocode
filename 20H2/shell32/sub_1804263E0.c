/*
 * XREFs of sub_1804263E0 @ 0x1804263E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804263E0(__int64 a1, __int64 a2, ULONG *a3)
{
  int v4; // ebx
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, const PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)(a1 + 328) + 160LL))(
         *(_QWORD *)(a1 + 328),
         a2,
         &stru_18064F898,
         &propvarIn);
  if ( v4 >= 0 )
  {
    PropVariantToUInt32(&propvarIn, a3);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
