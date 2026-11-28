/*
 * XREFs of sub_1C00174E8 @ 0x1C00174E8
 * Callers:
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C00174E8()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    v7 = 0;
    v5 = &v3;
    v3 = v0;
    v6 = 4;
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C0020D35, v1, v2, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
  }
}
