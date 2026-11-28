/*
 * XREFs of sub_1802F5B3C @ 0x1802F5B3C
 * Callers:
 *     sub_1802F41F4 @ 0x1802F41F4 (sub_1802F41F4.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E8628 @ 0x1801E8628 (sub_1801E8628.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1802F3DFC @ 0x1802F3DFC (sub_1802F3DFC.c)
 */

char __fastcall sub_1802F5B3C(__int64 a1, IUnknown *a2, unsigned __int8 a3, int a4)
{
  int v5; // ebp
  __int64 *v8; // rax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // [rsp+40h] [rbp-238h] BYREF
  int v16; // [rsp+44h] [rbp-234h] BYREF
  __int64 v17; // [rsp+48h] [rbp-230h] BYREF
  _BYTE v18[528]; // [rsp+50h] [rbp-228h] BYREF

  v5 = a3;
  LOBYTE(v8) = sub_1801EB6B4(a1);
  if ( (_BYTE)v8 )
  {
    sub_1801E8628(a1, a2, (__int64)v18);
    v8 = sub_1800487A4(v9, sub_1800C6820);
    v10 = (_DWORD *)v8[1];
    if ( *v10 > 5u )
    {
      LOBYTE(v8) = sub_1800483F8((__int64)v10, 0x200000000000LL);
      if ( (_BYTE)v8 )
      {
        v15 = a4;
        v17 = (__int64)v18;
        v16 = v5;
        LOBYTE(v8) = sub_1802F3DFC(
                       v11,
                       (unsigned __int8 *)dword_1806188CB,
                       v12,
                       v13,
                       (const WCHAR **)&v17,
                       (__int64)&v16,
                       (__int64)&v15);
      }
    }
  }
  return (char)v8;
}
