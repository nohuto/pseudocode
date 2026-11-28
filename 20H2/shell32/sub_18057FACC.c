/*
 * XREFs of sub_18057FACC @ 0x18057FACC
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180355BC0 @ 0x180355BC0 (sub_180355BC0.c)
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 *     sub_180581B4C @ 0x180581B4C (sub_180581B4C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18057FACC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  void *v15[3]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v8 = sub_180064BA0(a1 + 8, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  v10 = 0;
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 102, (int)"shell\\shell32\\banners\\datamodel.cpp", v8);
    return v9;
  }
  memset(v15, 0, sizeof(v15));
  v12 = sub_18002F98C(
          (__int64)v15,
          (__int64)L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
          a2,
          a4);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 104;
LABEL_8:
    sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\banners\\datamodel.cpp", v12);
LABEL_10:
    v10 = v13;
    goto LABEL_11;
  }
  v13 = sub_180355BC0(a1 + 32, HKEY_CURRENT_USER, (const WCHAR *)v15[0], (__int64)L"contentId");
  if ( v13 < 0 )
  {
    sub_180581B4C(&unk_1806D8FD0, 0LL);
    goto LABEL_10;
  }
  v12 = sub_18057FC04(a1, *(_QWORD *)(a1 + 32), a3);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 109;
    goto LABEL_8;
  }
LABEL_11:
  sub_18003E040(v15);
  return v10;
}
