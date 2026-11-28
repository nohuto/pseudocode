/*
 * XREFs of sub_180436538 @ 0x180436538
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_180436538(__int64 a1)
{
  void *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_IDropController, &stru_18060B6F8, &ppvOut) >= 0 )
    *(_DWORD *)(a1 + 96) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805FC460, &v2) >= 0 )
  {
    *(_DWORD *)(a1 + 104) = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v2 + 160LL))(v2, a1 + 108) == 0;
    *(_DWORD *)(a1 + 100) = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 184LL))(v2, 0LL) == 0;
    v3 = 0LL;
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))v2)(v2, &unk_18060B7F8, &v3) >= 0
      && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1 + 128) < 0 )
    {
      *(_DWORD *)(a1 + 128) = -1;
    }
    (**(void (__fastcall ***)(void *, const IID *, __int64))v2)(v2, &stru_1805FDD10, a1 + 120);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800E2310((__int64 *)&v2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
