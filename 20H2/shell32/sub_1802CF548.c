/*
 * XREFs of sub_1802CF548 @ 0x1802CF548
 * Callers:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_1802D0370 @ 0x1802D0370 (sub_1802D0370.c)
 *     sub_1802D0618 @ 0x1802D0618 (sub_1802D0618.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CF548(__int64 a1, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*(_QWORD *)(a1 + 8), a2, &v5);
  if ( PropertyItemSize )
    *(_DWORD *)(a1 + 16) = PropertyItemSize;
  return v5;
}
