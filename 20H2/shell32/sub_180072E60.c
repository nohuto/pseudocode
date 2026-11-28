/*
 * XREFs of sub_180072E60 @ 0x180072E60
 * Callers:
 *     sub_180072DDC @ 0x180072DDC (sub_180072DDC.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_1800888D8 @ 0x1800888D8 (sub_1800888D8.c)
 *     sub_1800C6904 @ 0x1800C6904 (sub_1800C6904.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180072E60(__int64 a1, int a2, int a3)
{
  void (__fastcall *v4)(void *, _QWORD); // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
      sub_1800888D8();
  }
  else if ( *(_DWORD *)(a1 + 1272) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_1805F51F0, &stru_1805F63F0, &ppvOut) >= 0 )
  {
    if ( (unsigned int)sub_1800C6904(a1, &v8) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v8);
    v4 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    v5 = sub_180087D54(*(_QWORD *)(a1 + 1216), 0LL);
    v4(ppvOut, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*(_DWORD *)(a1 + 1272) )
  {
    *(_DWORD *)(a1 + 1272) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_1805FBD98, &stru_1805FBDA8, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (qword_1806DA480 & 4) != 0 )
      sub_1800C9170(v6, &unk_1805FA7F8, v7, 1LL, v10);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &stru_1805F51F0, &stru_1805F54F0, &v8) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    sub_180005630((__int64 *)&ppvOut);
  }
}
