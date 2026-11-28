/*
 * XREFs of sub_1800B60E0 @ 0x1800B60E0
 * Callers:
 *     sub_1800B604C @ 0x1800B604C (sub_1800B604C.c)
 * Callees:
 *     sub_180065C90 @ 0x180065C90 (sub_180065C90.c)
 *     sub_1800B61A4 @ 0x1800B61A4 (sub_1800B61A4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x1800B61F8 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800B60E0(__int64 a1, int a2, int a3)
{
  LRESULT v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) != 0 || a3 == 4 )
  {
    if ( a2 != 4 && a3 == 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 648LL))(
        *(_QWORD *)(a1 + 880),
        0x10000000LL,
        0LL,
        0LL);
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &v9) >= 0 )
        api_ms_win_shlwapi_ie_l1_1_0_165(v9, 4294967280LL, 2048LL);
      UnDecorator::getZName(a1, v7, v8, 1LL);
      sub_180065C90(a1);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 880) + 648LL))(
      *(_QWORD *)(a1 + 880),
      0x10000000LL,
      0x10000000LL,
      0LL);
    v4 = SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
    api_ms_win_shlwapi_ie_l1_1_0_165(v4, 4294967280LL, 2048LL);
    UnDecorator::getZName(a1, v5, v6, 0LL);
    sub_1800B61A4(a1);
  }
}
