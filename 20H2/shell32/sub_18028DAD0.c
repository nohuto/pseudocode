/*
 * XREFs of sub_18028DAD0 @ 0x18028DAD0
 * Callers:
 *     sub_180130CB0 @ 0x180130CB0 (sub_180130CB0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063E40 @ 0x180063E40 (sub_180063E40.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C5FDC @ 0x1801C5FDC (sub_1801C5FDC.c)
 *     sub_1801C6390 @ 0x1801C6390 (sub_1801C6390.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_20 @ 0x18028D4C8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_20.c)
 *     sub_18028F824 @ 0x18028F824 (sub_18028F824.c)
 *     sub_1802908C4 @ 0x1802908C4 (sub_1802908C4.c)
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_18028DAD0()
{
  HKEY v0; // rax
  HKEY v1; // rbx
  int v2; // eax
  unsigned int v3; // edi
  void *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  _UNKNOWN *retaddr; // [rsp+398h] [rbp+298h]

  sub_1801C6390(ImageFileName);
  sub_1801C5FDC((__int64)v11, (__int64)"ClearUserAssociationsActivity");
  v11[0] = off_1805B6328;
  sub_18028F824(v11, ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  sub_180290AC4();
  LODWORD(v0) = PathIsRootW_0((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    SHDeleteKeyW(v0, 0LL);
    RegCloseKey(v1);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  sub_1802908C4();
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v2 = sub_180063E40(&pv);
  v3 = v2;
  v4 = pv;
  if ( v2 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      2139,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v2);
    goto LABEL_12;
  }
  v9 = 0LL;
  sub_18001DEC0(&v9);
  v5 = SHCORE_110(v4, 24LL, L"XML", &v9);
  v3 = v5;
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = 1;
    v5 = sub_1803F04AC(v9, v6, 6LL);
    v3 = v5;
    if ( v5 >= 0 )
    {
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      sub_1801C72DC((__int64)v11, 0);
      v3 = 0;
      goto LABEL_11;
    }
    v7 = 2143;
  }
  else
  {
    v7 = 2142;
  }
  sub_18006CA9C(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v5);
LABEL_11:
  sub_18001DEC0(&v9);
LABEL_12:
  if ( v4 )
    CoTaskMemFree(v4);
  std::stringbuf::~stringbuf(v11);
  return v3;
}
