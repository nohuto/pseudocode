/*
 * XREFs of sub_1804F83F8 @ 0x1804F83F8
 * Callers:
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804FABB0 @ 0x1804FABB0 (sub_1804FABB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F70D4 @ 0x1804F70D4 (sub_1804F70D4.c)
 */

__int64 __fastcall sub_1804F83F8(__int64 *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // r14
  int v6; // eax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  v5 = (unsigned __int64)(a1 + 3) & -(__int64)(a1 != 0LL);
  v6 = sub_1804F70D4(a1[43], a1[44], v5, a2, &v10, 0LL, 0LL);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[43] + 24LL))(a1[43], a2);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( (unsigned int)sub_1804F70D4(a1[43], a1[44], v5, a2, &v9, 0LL, 0LL) )
      {
        v7 = -2147467259;
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 104))(a1, v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v7 >= 0 )
      return v3;
    return (unsigned int)v7;
  }
  v3 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v3;
}
