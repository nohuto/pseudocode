/*
 * XREFs of sub_180095C58 @ 0x180095C58
 * Callers:
 *     sub_18005B520 @ 0x18005B520 (sub_18005B520.c)
 *     SHELL32_206_0 @ 0x1800964B0 (SHELL32_206_0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180095BD4 @ 0x180095BD4 (sub_180095BD4.c)
 *     sub_1800961A0 @ 0x1800961A0 (sub_1800961A0.c)
 *     sub_18009645C @ 0x18009645C (sub_18009645C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180095C58(__int64 a1)
{
  unsigned int v2; // esi
  DWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = off_180591920;
  *(_QWORD *)(a1 + 8) = off_1805918F0;
  *(_QWORD *)(a1 + 16) = off_1805918D0;
  *(_QWORD *)(a1 + 24) = off_1805918A8;
  *(_QWORD *)(a1 + 32) = off_180591888;
  *(_QWORD *)(a1 + 40) = off_180591868;
  *(_QWORD *)(a1 + 48) = off_180591818;
  *(_QWORD *)(a1 + 56) = off_1805917F8;
  *(_QWORD *)(a1 + 64) = off_180591748;
  *(_QWORD *)(a1 + 72) = off_180591710;
  *(_QWORD *)(a1 + 80) = off_1805916E8;
  *(_DWORD *)(a1 + 132) = 42;
  if ( *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = 0;
    ppvOut = 0LL;
    sub_18001DEC0((__int64 *)&ppvOut);
    if ( IUnknown_QueryService((IUnknown *)(a1 + 16), &CLSID_IWaitCursorManager, &stru_1805F5050, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    sub_18001DEC0((__int64 *)&ppvOut);
  }
  v2 = 0;
  v3 = (DWORD *)(a1 + 440);
  do
  {
    if ( *v3 != -1 )
      PostThreadMessageW(*v3, 0x12u, 0LL, 0LL);
    ++v2;
    ++v3;
  }
  while ( v2 < 0x14 );
  sub_18009645C(a1, 0LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 648) + 16LL))(*(_QWORD *)(a1 + 648));
  v4 = *(_QWORD *)(a1 + 672);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_1800444F8((__int64 *)(a1 + 168));
  v6 = *(__int64 **)(a1 + 424);
  if ( v6 )
    sub_180095BD4(v6);
  return sub_1800961A0(a1 + 80);
}
