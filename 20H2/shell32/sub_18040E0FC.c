/*
 * XREFs of sub_18040E0FC @ 0x18040E0FC
 * Callers:
 *     sub_18040E0B8 @ 0x18040E0B8 (sub_18040E0B8.c)
 *     sub_18040E730 @ 0x18040E730 (sub_18040E730.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 */

__int64 __fastcall sub_18040E0FC(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // r15d
  IUnknown *v7; // rcx
  HWND v8; // r12
  __int64 v9; // rsi
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  HWND hWnd[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622340, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 240);
  if ( v5 )
  {
    v6 = 0;
    if ( *(_QWORD *)(a1 + 288) )
    {
      v6 = 1;
      sub_18006DE60(a1, (__int64 *)hWnd);
      v7 = *(IUnknown **)(a1 + 216);
      ppvOut = 0LL;
      IUnknown_QueryService(v7, &SID_STopWindow, &stru_1805FEE50, &ppvOut);
      if ( ppvOut )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      v8 = hWnd[0];
      EnableWindow(hWnd[0], 0);
      v9 = *(_QWORD *)(a1 + 288);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v4 = sub_18021BBEC(6u, v9, *(_QWORD *)(a1 + 240), 0LL, 0x40u, (__int64)v8, 0LL);
      if ( v4 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v13) >= 0
        && v13 > 0x64
        && IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &riid, (void **)hWnd) >= 0 )
      {
        if ( SHGetIDListFromObject((IUnknown *)hWnd[0], &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      EnableWindow(v8, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else if ( *(_QWORD *)(a1 + 296) )
    {
      v4 = PROPSYS_405();
    }
    sub_1800DE7B0((__int64 *)(a1 + 240));
    if ( v6 )
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_1806226A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)hWnd);
  return (unsigned int)v4;
}
