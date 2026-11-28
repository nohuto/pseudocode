/*
 * XREFs of sub_1802EF8A0 @ 0x1802EF8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802EF8A0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  v3 = sub_18002BEC8(a2, (__int64)&propvarIn);
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 12) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v3;
}
