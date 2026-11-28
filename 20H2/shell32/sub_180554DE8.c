/*
 * XREFs of sub_180554DE8 @ 0x180554DE8
 * Callers:
 *     sub_180554980 @ 0x180554980 (sub_180554980.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180554438 @ 0x180554438 (sub_180554438.c)
 */

void __fastcall sub_180554DE8(__int64 a1, __int64 a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_1806DC098 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1806DC078, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1806DC090 + 80LL))(
      qword_1806DC090,
      (qword_1806DC088 + 136) & -(__int64)(qword_1806DC088 != 0),
      0LL);
    if ( (dword_1806DC0A0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806DC090 + 72LL))(qword_1806DC090, 1LL);
    SendMessageW(qword_1806DC078, 0x1403u, 0LL, 0LL);
    qword_1806DC078 = 0LL;
    qword_1806DC080 = 0LL;
    sub_1800DE7B0(&qword_1806DC090);
    sub_180554438((_DWORD **)&qword_1806DC088);
    if ( qword_1806DC070 )
    {
      UnhookWindowsHookEx(qword_1806DC070);
      qword_1806DC070 = 0LL;
    }
    qword_1806DC098 = 0LL;
  }
}
