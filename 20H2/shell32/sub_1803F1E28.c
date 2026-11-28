/*
 * XREFs of sub_1803F1E28 @ 0x1803F1E28
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063E40 @ 0x180063E40 (sub_180063E40.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180284208 @ 0x180284208 (sub_180284208.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_1803F1E28()
{
  int v0; // eax
  unsigned int v1; // edi
  void *v2; // rbx
  int v3; // eax
  int v4; // edx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  int v8; // edx
  IStream *ppstm; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+158h]

  if ( !sub_180284208() )
  {
    if ( ExpandEnvironmentStringsW(L"%windir%\\system32\\oemdefaultassociations.xml", Dst, 0x104u) - 1 <= 0x103 )
    {
      ppstm = 0LL;
      sub_18001DEC0((__int64 *)&ppstm);
      v7 = SHCreateStreamOnFileW(Dst, 0, &ppstm);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v7 = sub_1803F25D0(ppstm, 4LL);
        v6 = v7;
        if ( v7 >= 0 )
        {
          sub_18001DEC0((__int64 *)&ppstm);
          return 0LL;
        }
        v8 = 629;
      }
      else
      {
        v8 = 628;
      }
      sub_18006CA9C(
        (int)retaddr,
        v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v7);
      sub_18001DEC0((__int64 *)&ppstm);
    }
    else
    {
      v6 = -2147024774;
      sub_18006CA9C(
        (int)retaddr,
        625,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        -2147024774);
    }
    return v6;
  }
  sub_1800945C4((__int64)L"AppDefaults-ReapplyUserAssociationsXmll-AppDefaultsRestricted");
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v0 = sub_180063E40(&pv);
  v1 = v0;
  v2 = pv;
  if ( v0 >= 0 )
  {
    ppstm = 0LL;
    sub_18001DEC0((__int64 *)&ppstm);
    v3 = SHCORE_110(v2, 24LL, L"XML", &ppstm);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 619;
LABEL_8:
      sub_18006CA9C(
        (int)retaddr,
        v4,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3);
      sub_18001DEC0((__int64 *)&ppstm);
      goto LABEL_9;
    }
    v3 = sub_1803F25D0(ppstm, 6LL);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 620;
      goto LABEL_8;
    }
    sub_18001DEC0((__int64 *)&ppstm);
    if ( v2 )
      CoTaskMemFree(v2);
    return 0LL;
  }
  sub_18006CA9C(
    (int)retaddr,
    616,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v0);
LABEL_9:
  if ( v2 )
    CoTaskMemFree(v2);
  return v1;
}
