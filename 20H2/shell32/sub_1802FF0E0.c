/*
 * XREFs of sub_1802FF0E0 @ 0x1802FF0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FFECC @ 0x1802FFECC (sub_1802FFECC.c)
 */

__int64 __fastcall sub_1802FF0E0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // r9d
  int v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  v6 = sub_1802FFECC(*(_QWORD *)(a1 - 8), &v8, v9);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      *a4 = 16;
      if ( (unsigned int)sub_18007C2F8((__int64)v9, a1 + 64) )
        *a4 = 24;
    }
  }
  return (unsigned int)v6;
}
