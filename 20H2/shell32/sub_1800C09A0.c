/*
 * XREFs of sub_1800C09A0 @ 0x1800C09A0
 * Callers:
 *     sub_180002AE8 @ 0x180002AE8 (sub_180002AE8.c)
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     sub_1801C9E60 @ 0x1801C9E60 (sub_1801C9E60.c)
 *     sub_1801FCFE8 @ 0x1801FCFE8 (sub_1801FCFE8.c)
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 *     sub_18026111C @ 0x18026111C (sub_18026111C.c)
 *     sub_1802646E0 @ 0x1802646E0 (sub_1802646E0.c)
 *     sub_1802647D0 @ 0x1802647D0 (sub_1802647D0.c)
 *     sub_180264BE0 @ 0x180264BE0 (sub_180264BE0.c)
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 *     sub_1802664E0 @ 0x1802664E0 (sub_1802664E0.c)
 *     sub_1802B3900 @ 0x1802B3900 (sub_1802B3900.c)
 *     sub_1802D1768 @ 0x1802D1768 (sub_1802D1768.c)
 *     sub_1802D17E4 @ 0x1802D17E4 (sub_1802D17E4.c)
 *     sub_1802FF530 @ 0x1802FF530 (sub_1802FF530.c)
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     sub_18031EA98 @ 0x18031EA98 (sub_18031EA98.c)
 *     sub_180320580 @ 0x180320580 (sub_180320580.c)
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 *     sub_1803FA870 @ 0x1803FA870 (sub_1803FA870.c)
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 *     sub_1804B8364 @ 0x1804B8364 (sub_1804B8364.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F1E20 @ 0x1804F1E20 (sub_1804F1E20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C09A0(IUnknown *punk, HWND *phwnd)
{
  HRESULT Service; // ebx
  void *v5; // rcx
  IUnknown *punka; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *phwnd = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(punk, &stru_1805FC440, &stru_1805FC450, &ppvOut) >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, phwnd);
  }
  else
  {
    punka = 0LL;
    sub_18001D3AC((__int64 *)&punka);
    Service = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &iid, (void **)&punka);
    if ( Service >= 0 )
      Service = IUnknown_GetWindow(punka, phwnd);
    sub_18001D3AC((__int64 *)&punka);
  }
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Service;
}
