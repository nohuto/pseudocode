/*
 * XREFs of sub_1803F1BC8 @ 0x1803F1BC8
 * Callers:
 *     sub_1803F108C @ 0x1803F108C (sub_1803F108C.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180063E40 @ 0x180063E40 (sub_180063E40.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800945C4 @ 0x1800945C4 (sub_1800945C4.c)
 *     SHCreateAssociationRegistration_0 @ 0x1800A977C (SHCreateAssociationRegistration_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180284208 @ 0x180284208 (sub_180284208.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_1803F1BC8(_QWORD a1, const WCHAR *a2, ...)
{
  int v3; // eax
  unsigned int v4; // edi
  void *v5; // rbx
  int v6; // eax
  int v7; // edx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  int v11; // edx
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+158h]

  if ( !sub_180284208() )
  {
    if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 <= 0x103 )
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      v10 = SHCreateAssociationRegistration_0(&stru_180600128, &ppv);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv + 104LL))(ppv, Dst);
        v9 = v10;
        if ( v10 >= 0 )
        {
          sub_18001D3AC((__int64 *)&ppv);
          return 0LL;
        }
        v11 = 604;
      }
      else
      {
        v11 = 603;
      }
      sub_18006CA9C(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v10);
      sub_18001D3AC((__int64 *)&ppv);
    }
    else
    {
      v9 = -2147024774;
      sub_18006CA9C(
        (int)retaddr,
        601,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        -2147024774);
    }
    return v9;
  }
  sub_1800945C4((__int64)L"AppDefaults-ApplyDefaultAssociationsXml-AppDefaultsRestricted");
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v3 = sub_180063E40(&pv);
  v4 = v3;
  v5 = pv;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v6 = SHCORE_110(v5, 24LL, L"XML", &ppv);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 595;
LABEL_8:
      sub_18006CA9C(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v6);
      sub_18001DEC0((__int64 *)&ppv);
      goto LABEL_9;
    }
    v6 = sub_1803F04AC((__int64)ppv, 0, 6);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 596;
      goto LABEL_8;
    }
    sub_18001DEC0((__int64 *)&ppv);
    if ( v5 )
      CoTaskMemFree(v5);
    return 0LL;
  }
  sub_18006CA9C(
    (int)retaddr,
    592,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    v3);
LABEL_9:
  if ( v5 )
    CoTaskMemFree(v5);
  return v4;
}
