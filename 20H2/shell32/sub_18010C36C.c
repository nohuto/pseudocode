/*
 * XREFs of sub_18010C36C @ 0x18010C36C
 * Callers:
 *     sub_18010C320 @ 0x18010C320 (sub_18010C320.c)
 *     sub_18031C880 @ 0x18031C880 (sub_18031C880.c)
 *     sub_18031C920 @ 0x18031C920 (sub_18031C920.c)
 *     sub_18031CB60 @ 0x18031CB60 (sub_18031CB60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010C36C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 36) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_180601ED0, &iid, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    else
      IUnknown_QueryService(*(IUnknown **)(a1 + 16), &CLSID_IWebBrowserApp, &stru_1805FFE70, (void **)(a1 + 40));
  }
  *a3 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 40);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  else
    return 2147500037LL;
}
