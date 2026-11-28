/*
 * XREFs of sub_1804F0BE0 @ 0x1804F0BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     sub_1804F1628 @ 0x1804F1628 (sub_1804F1628.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F0BE0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  HMENU v5; // rcx
  int v6; // r8d
  ULONG_PTR dwItemData; // rbx
  const ITEMIDLIST *v8; // rcx
  int v10; // [rsp+30h] [rbp-D0h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v15[40]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = -2147467259;
  mii.cbSize = 80;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v5 = *(HMENU *)(a1 + 24);
  if ( v5 && *(_QWORD *)(a2 + 16) < 0x10000uLL && GetMenuItemInfoW(v5, *(_DWORD *)(a2 + 16), 1, &mii) )
  {
    v10 = 1;
    sub_1800D26C0(24576, 0, v6, 2, *(_QWORD *)(a1 + 32), *(IUnknown **)(a1 - 8), v10);
    sub_1804F0630((__int64)v15, (__int64)"AddLibraryLocation");
    v15[0] = off_1805AB950;
    sub_1804F1628(v15, 1LL);
    dwItemData = mii.dwItemData;
    ppvOut = 0LL;
    IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_INameSpaceTreeControl, &stru_180627CF8, &ppvOut);
    phwnd = 0LL;
    IUnknown_GetWindow(*(IUnknown **)(a1 - 8), &phwnd);
    if ( dwItemData && (v8 = *(const ITEMIDLIST **)(dwItemData + 16)) != 0LL )
    {
      v4 = SHCreateItemFromIDList(v8, &stru_1805F46A0, &ppv);
      if ( v4 >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 1LL);
        v4 = sub_1805001B0(phwnd, ppvOut, ppv, *(_QWORD *)(a1 + 32), v15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      WinSqmSetDWORD(0LL, 6578LL, 1LL);
      v4 = sub_18050004C(phwnd, ppvOut, *(_QWORD *)(a1 + 32), v15);
    }
    sub_1800444F8((__int64 *)&ppvOut);
    sub_1804F16E0(v15, (unsigned int)v4);
    std::stringbuf::~stringbuf(v15);
  }
  return (unsigned int)v4;
}
