/*
 * XREFs of sub_180088CDC @ 0x180088CDC
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180088908 @ 0x180088908 (sub_180088908.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180088CDC(__int64 a1)
{
  int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1232) )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_1805F75B8, &stru_1805F75C8, &ppvOut) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1232) + 104LL))(
      *(_QWORD *)(a1 + 1232),
      (unsigned int)(v1 + 1));
  }
}
