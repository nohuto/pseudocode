/*
 * XREFs of sub_1802F5A74 @ 0x1802F5A74
 * Callers:
 *     sub_1802F4F10 @ 0x1802F4F10 (sub_1802F4F10.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E8628 @ 0x1801E8628 (sub_1801E8628.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1802B5B00 @ 0x1802B5B00 (sub_1802B5B00.c)
 */

char __fastcall sub_1802F5A74(__int64 a1, IUnknown *a2, int a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+30h] [rbp-238h] BYREF
  __int64 v14; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v15[528]; // [rsp+40h] [rbp-228h] BYREF

  LOBYTE(v6) = sub_1801EB6B4(a1);
  if ( (_BYTE)v6 )
  {
    sub_1801E8628(a1, a2, (__int64)v15);
    v6 = sub_1800487A4(v7, sub_1800C6820);
    v8 = (_DWORD *)v6[1];
    if ( *v8 > 5u )
    {
      LOBYTE(v6) = sub_1800483F8((__int64)v8, 0x200000000000LL);
      if ( (_BYTE)v6 )
      {
        LODWORD(v13) = a3;
        v14 = (__int64)v15;
        LOBYTE(v6) = sub_1802B5B00(
                       v9,
                       (unsigned __int8 *)dword_180618882,
                       v10,
                       v11,
                       (const WCHAR **)&v14,
                       (__int64)&v13);
      }
    }
  }
  return (char)v6;
}
