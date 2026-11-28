/*
 * XREFs of sub_180588A2C @ 0x180588A2C
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_180588C9C @ 0x180588C9C (sub_180588C9C.c)
 *     sub_180589400 @ 0x180589400 (sub_180589400.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_180588A2C()
{
  __int64 v0; // rbx
  LPCWSTR *v1; // rsi
  IID rclsid; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v4; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v6[40]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v7[4]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v8; // [rsp+1B8h] [rbp+B0h] BYREF

  sub_1801E31A8((__int64)v6, (__int64)"ClearQuickAccess");
  v6[0] = off_1805D2ED0;
  sub_180589400(v6);
  sub_180588C9C(0LL);
  STORAGE_SHAddToRecentDocs(0, 0LL);
  rclsid.Data1 = -1823323739;
  *(_DWORD *)&rclsid.Data2 = 1140241896;
  *(_DWORD *)rclsid.Data4 = 1130467753;
  *(_DWORD *)&rclsid.Data4[4] = -1286317730;
  v0 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6898, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 72LL))(ppv);
  v4 = 0LL;
  sub_18001D3AC((__int64 *)&v4);
  if ( CoCreateInstance(&stru_18064FF28, 0LL, 3u, &stru_1805F6898, &v4) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 72LL))(v4);
  v7[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\OpenSavePidlMRU";
  v7[1] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRU";
  v7[2] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Comdlg32\\LastVisitedPidlMRULegacy";
  v7[3] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComDlg32\\FirstFolder";
  v1 = (LPCWSTR *)v7;
  do
  {
    SHDeleteKeyW(HKEY_CURRENT_USER, *v1);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)*v1++);
    ++v0;
  }
  while ( v0 != (&v8 >= v7 ? 4 : 0) );
  SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  sub_1801F2404((__int64)v6, 0);
  sub_18001D3AC((__int64 *)&v4);
  sub_18001D3AC((__int64 *)&ppv);
  v6[0] = off_1805D2ED0;
  sub_180048440(v6);
  sub_1801E35A0((__int64)v6);
  return 0LL;
}
