/*
 * XREFs of sub_1804FD660 @ 0x1804FD660
 * Callers:
 *     sub_1804FECD4 @ 0x1804FECD4 (sub_1804FECD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 *     sub_1804FE38C @ 0x1804FE38C (sub_1804FE38C.c)
 */

__int64 __fastcall sub_1804FD660(__int64 a1, __int64 a2, BOOL a3)
{
  unsigned int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, &stru_1805F46A0, &v7) >= 0 )
  {
    if ( a3 )
      a3 = 3 - sub_1804427C4(a1);
    LOBYTE(v5) = (unsigned int)sub_1804FE38C(v7, a3) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
