/*
 * XREFs of sub_180028474 @ 0x180028474
 * Callers:
 *     sub_180029DE0 @ 0x180029DE0 (sub_180029DE0.c)
 *     sub_180029E00 @ 0x180029E00 (sub_180029E00.c)
 *     sub_18041E960 @ 0x18041E960 (sub_18041E960.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180028594 @ 0x180028594 (sub_180028594.c)
 *     sub_180028EB4 @ 0x180028EB4 (sub_180028EB4.c)
 *     sub_180028F64 @ 0x180028F64 (sub_180028F64.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180028474(__int64 a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 336) )
  {
    DeleteHandle();
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  if ( DirectUI::Element::GetVisible((DirectUI::Element *)a1) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, &ppvOut) >= 0 )
    {
      v9 = 0LL;
      if ( (int)sub_180028EB4(v4, ppvOut, &v9, &v7) >= 0 )
      {
        sub_1800B6DA8(a1 + 264, v9);
        *(_DWORD *)(a1 + 272) = v7;
        v5 = *(_QWORD *)(a1 + 280);
        if ( v5 )
        {
          *(_QWORD *)(a1 + 280) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        sub_180028F64(v5, ppvOut, a1 + 280, a1 + 288);
        LOBYTE(v6) = a2;
        sub_180028594(a1, v6);
      }
      sub_180005630(&v9);
    }
    sub_1800E2310(&ppvOut);
  }
}
