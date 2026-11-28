/*
 * XREFs of sub_1C00132D4 @ 0x1C00132D4
 * Callers:
 *     sub_1C002CF80 @ 0x1C002CF80 (sub_1C002CF80.c)
 *     sub_1C0030674 @ 0x1C0030674 (sub_1C0030674.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C00132D4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  int v7; // [rsp+30h] [rbp-48h] BYREF
  char v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0024010 > 5 )
  {
    if ( (unsigned __int8)sub_1C0013750(a1, a2, a3, a4) )
    {
      v11 = 0;
      v9 = &v7;
      v7 = v4;
      v10 = 4;
      sub_1C0013784(v4, (int)&dword_1C00208E1, v5, v6, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
}
