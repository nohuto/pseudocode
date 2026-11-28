/*
 * XREFs of sub_18010F110 @ 0x18010F110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18010F110(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  void *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 160) & 0x8000) != 0
    && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[3])(a2, &v8) >= 0 )
  {
    LODWORD(v8) = v8 & 0xFFFFFFEF;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*a2)[4])(a2);
  }
  v4 = *(_DWORD *)(a1 + 160);
  if ( (v4 & 0x400) == 0 || (v4 & 0x4000000) != 0 )
  {
    v8 = 0LL;
    v5 = **a2;
    sub_18001D3AC(&v8);
    if ( v5(a2, &unk_1805FFF58, &v8) >= 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, 1LL);
    sub_18001D3AC(&v8);
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 200), &stru_1805F5080, &stru_1805F5080, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, int (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2);
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
