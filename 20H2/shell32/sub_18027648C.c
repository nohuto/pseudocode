/*
 * XREFs of sub_18027648C @ 0x18027648C
 * Callers:
 *     sub_1802B3510 @ 0x1802B3510 (sub_1802B3510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021F6A0 @ 0x18021F6A0 (sub_18021F6A0.c)
 */

__int64 __fastcall sub_18027648C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  WCHAR pszStr2[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 11LL;
  if ( (*(unsigned int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a1 + 160LL))(a1, pszStr2, 30LL) )
  {
    v2 = sub_18021F6A0(pszStr2);
    if ( !v2 )
      return 11LL;
    return v2;
  }
  return v1;
}
