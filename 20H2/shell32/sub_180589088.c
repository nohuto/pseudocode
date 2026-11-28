/*
 * XREFs of sub_180589088 @ 0x180589088
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E3100 @ 0x1801E3100 (sub_1801E3100.c)
 *     sub_1801E3564 @ 0x1801E3564 (sub_1801E3564.c)
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 *     sub_180588C9C @ 0x180588C9C (sub_180588C9C.c)
 *     sub_180588FB0 @ 0x180588FB0 (sub_180588FB0.c)
 *     sub_1805892F4 @ 0x1805892F4 (sub_1805892F4.c)
 *     sub_1805894AC @ 0x1805894AC (sub_1805894AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180589088(unsigned __int8 a1)
{
  int v1; // ebx
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // eax
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  v1 = a1;
  result = sub_1805892F4();
  if ( (_BYTE)v1 != (_BYTE)result )
  {
    sub_1801E3100((__int64)v5, (__int64)"SetShowFrequent");
    v5[0] = off_1805D2EB8;
    LOBYTE(v3) = v1;
    sub_1805894AC(v5, v3);
    sub_1800C9634(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", L"ShowFrequent", v1);
    sub_180588C9C(0);
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
    SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShowFrequent");
    v4 = sub_180588FB0((__int64)L"Microsoft.Windows.Explorer_RecentFiles");
    if ( v4 < 0 )
      sub_1801E13B8(
        (int)retaddr,
        108,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
        v4);
    sub_1801F2318((__int64)v5, 0);
    v5[0] = off_1805D2EB8;
    sub_1801E645C((__int64)v5);
    return sub_1801E3564((__int64)v5);
  }
  return result;
}
