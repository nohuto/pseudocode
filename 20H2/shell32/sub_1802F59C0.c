/*
 * XREFs of sub_1802F59C0 @ 0x1802F59C0
 * Callers:
 *     sub_1802F61FC @ 0x1802F61FC (sub_1802F61FC.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E8628 @ 0x1801E8628 (sub_1801E8628.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 */

char __fastcall sub_1802F59C0(__int64 a1, IUnknown *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v11[528]; // [rsp+40h] [rbp-228h] BYREF

  LOBYTE(v4) = sub_1801EB6B4(a1);
  if ( (_BYTE)v4 )
  {
    sub_1801E8628(a1, a2, (__int64)v11);
    v4 = sub_1800487A4(v5, sub_1800C6820);
    v6 = (_DWORD *)v4[1];
    if ( *v6 > 5u )
    {
      LOBYTE(v4) = sub_1800483F8((__int64)v6, 0x200000000000LL);
      if ( (_BYTE)v4 )
      {
        v10 = (__int64)v11;
        LOBYTE(v4) = sub_18008317C(v7, (unsigned __int8 *)dword_180618921, 0LL, v8, (const WCHAR **)&v10);
      }
    }
  }
  return (char)v4;
}
