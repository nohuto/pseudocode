/*
 * XREFs of sub_18055C5A0 @ 0x18055C5A0
 * Callers:
 *     sub_18013AD80 @ 0x18013AD80 (sub_18013AD80.c)
 *     sub_18013AD90 @ 0x18013AD90 (sub_18013AD90.c)
 *     sub_18013ADA0 @ 0x18013ADA0 (sub_18013ADA0.c)
 *     sub_18013ADB0 @ 0x18013ADB0 (sub_18013ADB0.c)
 *     sub_18013ADC0 @ 0x18013ADC0 (sub_18013ADC0.c)
 *     sub_18013ADD0 @ 0x18013ADD0 (sub_18013ADD0.c)
 *     sub_18013ADE0 @ 0x18013ADE0 (sub_18013ADE0.c)
 *     sub_18013ADF0 @ 0x18013ADF0 (sub_18013ADF0.c)
 *     sub_18013AE00 @ 0x18013AE00 (sub_18013AE00.c)
 *     sub_18013AE10 @ 0x18013AE10 (sub_18013AE10.c)
 *     sub_18013AE20 @ 0x18013AE20 (sub_18013AE20.c)
 *     sub_18013AE30 @ 0x18013AE30 (sub_18013AE30.c)
 *     sub_18055C630 @ 0x18055C630 (sub_18055C630.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055C5A0(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_18011D860((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 1LL);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v3;
}
