/*
 * XREFs of sub_1C00131C0 @ 0x1C00131C0
 * Callers:
 *     sub_1C002C1F8 @ 0x1C002C1F8 (sub_1C002C1F8.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C00131C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 )
  {
    if ( (unsigned __int8)sub_1C0013750(a1, a2, a3, a4) )
      sub_1C0013784(v4, (int)&dword_1C00209B9, v5, v6, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
}
