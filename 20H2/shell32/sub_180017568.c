/*
 * XREFs of sub_180017568 @ 0x180017568
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800174E0 (SHAssocEnumHandlers.c)
 * Callees:
 *     sub_18000BBD8 @ 0x18000BBD8 (sub_18000BBD8.c)
 *     sub_18000BC80 @ 0x18000BC80 (sub_18000BC80.c)
 *     sub_180017888 @ 0x180017888 (sub_180017888.c)
 *     sub_180017B54 @ 0x180017B54 (sub_180017B54.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180087A68 @ 0x180087A68 (sub_180087A68.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180283970 @ 0x180283970 (sub_180283970.c)
 */

__int64 __fastcall sub_180017568(__int64 a1, const WCHAR *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  PWSTR v6; // rax
  __int64 v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdi
  char *v14; // rbx
  LPCWCH v15; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVED ptype; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD v19[6]; // [rsp+48h] [rbp-B8h] BYREF
  char v20; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = sub_1800A86B0(4LL);
  *(_QWORD *)(a1 + 816) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = v6;
    *(_QWORD *)(a1 + 16) = 0LL;
    sub_1800C2228(v7);
    *(_QWORD *)(a1 + 16) = v8;
    if ( v8 )
    {
      sub_180017B54(a2);
      sub_180017888(a1 + 24, -2147483646LL, a2);
      sub_180017888(a1 + 88, -2147483647LL, a2);
      *(_DWORD *)(a1 + 164) = 64;
      sub_180056860(SubKey, 260LL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 152));
      *(_DWORD *)(a1 + 180) = 64;
      LODWORD(v9) = PathIsRootW_0((LPCWSTR)0x6001);
      *(_QWORD *)(a1 + 168) = v9;
      *(_DWORD *)(a1 + 720) = sub_180087A68(a1 + 184, a2);
      sub_180056860(SubKey, 260LL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 728));
      *(_DWORD *)(a1 + 740) = 128;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        sub_180056860(SubKey, 260LL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)(a1 + 744));
        sub_180056860(
          SubKey,
          260LL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)(a1 + 760));
        CoTaskMemFree(ppszType);
      }
      *(_DWORD *)(a1 + 756) = 128;
      *(_DWORD *)(a1 + 772) = 128;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"*\\OpenWithProgids", 0, 0x20019u, (PHKEY)(a1 + 776));
      *(_DWORD *)(a1 + 788) = 512;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)(a1 + 792));
      v4 = 1;
      *(_DWORD *)(a1 + 804) = 16;
      sub_18000BBD8(dword_1806DB5A8, 1u);
      if ( sub_18000BC80(v11, v10) )
      {
        v19[0] = L".epub";
        v13 = -1LL;
        v19[1] = L".htm";
        v19[2] = L".html";
        v19[3] = L".pdf";
        v19[4] = L".svg";
        v19[5] = L".xml";
        do
          ++v13;
        while ( a2[v13] );
        v14 = (char *)v19;
        while ( 1 )
        {
          v15 = *(LPCWCH *)v14;
          if ( CompareStringOrdinal(a2, v13, v15, -1, 1) == 2 )
            break;
          v14 += 8;
          if ( v14 == &v20 )
            return v4;
        }
        sub_180283970(&v15);
      }
    }
  }
  return v4;
}
