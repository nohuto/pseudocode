/*
 * XREFs of sub_1801106D0 @ 0x1801106D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801106D0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_DWORD *)(a1 + 144);
  if ( ((v2 & 0x400) == 0 || (v2 & 0x4000000) != 0) && (**a2)(a2, &unk_1805FFF58, &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 40), &stru_1805F5080, &stru_1805F5080, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, int (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
