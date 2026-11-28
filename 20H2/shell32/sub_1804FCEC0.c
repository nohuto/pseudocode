/*
 * XREFs of sub_1804FCEC0 @ 0x1804FCEC0
 * Callers:
 *     sub_1804FFA64 @ 0x1804FFA64 (sub_1804FFA64.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804FCEC0(IUnknown *a1, __int64 a2)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( IUnknown_QueryService(a1, &CLSID_INameSpaceTreeControl, &stru_180627CF8, &ppvOut) < 0 )
      ((void (__fastcall *)(IUnknown *, const IID *, void **))a1->lpVtbl->QueryInterface)(a1, &stru_180627CF8, &ppvOut);
    if ( ppvOut )
    {
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      if ( (*(int (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, 2LL, 2LL) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 128LL))(ppvOut, a2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
}
