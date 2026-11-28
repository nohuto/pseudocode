/*
 * XREFs of sub_1804C23F4 @ 0x1804C23F4
 * Callers:
 *     sub_1804C16D0 @ 0x1804C16D0 (sub_1804C16D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_1804C23A4 @ 0x1804C23A4 (sub_1804C23A4.c)
 *     sub_1804C24EC @ 0x1804C24EC (sub_1804C24EC.c)
 *     sub_1804C2594 @ 0x1804C2594 (sub_1804C2594.c)
 *     sub_1804E78E0 @ 0x1804E78E0 (sub_1804E78E0.c)
 */

__int64 __fastcall sub_1804C23F4(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v4; // ebp
  bool v6; // si
  _BYTE v8[528]; // [rsp+20h] [rbp-238h] BYREF

  v3 = 0;
  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)(a1 + 1104) && !SHELL32_901(4, 0LL) )
      v6 = SHELL32_901(2, 0LL) >= 0;
    v3 = sub_1804E78E0(v8, a2, a3, *(_QWORD *)(a1 + 1088));
    if ( v3 >= 0 )
    {
      v3 = sub_1804C2594(a1);
      if ( v3 >= 0 )
      {
        v3 = sub_1804C24EC(a1, v8, v4);
        if ( v3 >= 0 )
          v3 = sub_1804C23A4(a1, v4);
      }
    }
    if ( v6 )
      SHELL32_901(3, *(unsigned int *)(a1 + 1104));
  }
  return (unsigned int)v3;
}
