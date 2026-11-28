/*
 * XREFs of sub_1804EF2D0 @ 0x1804EF2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800235AC @ 0x1800235AC (sub_1800235AC.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804EF2D0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // r8d
  int v6; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h] BYREF
  void *v9; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v3 = sub_1800235AC(a2, *(IUnknown **)(a1 - 8), 7, &v8);
  if ( v3 >= 0 )
  {
    v6 = 1;
    sub_1800D26C0(24576, 0, v4, 2, v8, *(IUnknown **)(a1 - 8), v6);
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
    if ( *(_QWORD *)(a1 + 16) )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      v3 = sub_1805001B0(phwnd, *(_QWORD *)(a1 - 8), *(_QWORD *)(a1 + 16), v8, 0LL);
    }
    else
    {
      ppvOut = 0LL;
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_INameSpaceTreeControl, &stru_180627CF8, &ppvOut);
      if ( v3 >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        v3 = sub_18050004C(phwnd, ppvOut, v8, 0LL);
        if ( v3 >= 0 )
        {
          v9 = 0LL;
          v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805FDC50, &stru_1805FDC70, &v9);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 24LL))(v9, 6LL);
          sub_1800E2310((__int64 *)&v9);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  sub_180005630(&v8);
  return (unsigned int)v3;
}
