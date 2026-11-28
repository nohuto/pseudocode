/*
 * XREFs of sub_1803F07AC @ 0x1803F07AC
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180286C90 @ 0x180286C90 (sub_180286C90.c)
 */

// Hidden C++ exception states: #wind=4
LSTATUS sub_1803F07AC()
{
  LSTATUS result; // eax
  HRESULT v1; // eax
  HRESULT v2; // ebx
  int v3; // eax
  int v4; // edx
  unsigned int v5; // esi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, void *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PCWSTR *, LPVOID *); // rdi
  int v11; // eax
  WCHAR *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR pszExtra; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v18; // [rsp+68h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+88h] [rbp-80h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B0h] [rbp+1A8h]

  result = sub_1800B0A1C(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
             L"DefaultAssociationsExtension",
             2u,
             psz,
             0x104u);
  if ( result >= 0 )
  {
    v1 = SHCLSIDFromString(psz, &pclsid);
    v2 = v1;
    if ( v1 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1283,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v1);
      return v2;
    }
    v18 = 0LL;
    sub_18001D3AC((__int64 *)&v18);
    v3 = sub_180059254(&pclsid, 0LL, 0x401u, 1, 0, (IID *)&stru_18060E110, &v18);
    v2 = v3;
    if ( v3 >= 0 )
    {
      LODWORD(v14) = 0;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v14);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v5 = 0;
        if ( (_DWORD)v14 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v6 = v18;
            v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64 *))(*(_QWORD *)v18 + 32LL);
            sub_18001D3AC(&v17);
            v8 = v7(v6, v5, &unk_1806415B8, &v17);
            v2 = v8;
            if ( v8 < 0 )
            {
              sub_18006CA9C(
                (int)retaddr,
                1295,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                v8);
              goto LABEL_26;
            }
            pszExtra = 0LL;
            pv = 0LL;
            v9 = v17;
            v10 = *(__int64 (__fastcall **)(__int64, PCWSTR *, LPVOID *))(*(_QWORD *)v17 + 24LL);
            sub_180058D2C(&pv, 0LL);
            sub_180058D2C((void **)&pszExtra, 0LL);
            v11 = v10(v9, &pszExtra, &pv);
            v2 = v11;
            if ( v11 < 0 )
              break;
            v12 = (WCHAR *)pszExtra;
            sub_180062BC4();
            sub_180286C90(v12, 0LL, v13, ASSOC_FILTER_NONE);
            if ( pv )
              CoTaskMemFree(pv);
            if ( pszExtra )
              CoTaskMemFree((LPVOID)pszExtra);
            sub_18001D3AC(&v17);
            if ( ++v5 >= (unsigned int)v14 )
              goto LABEL_17;
          }
          sub_18006CA9C(
            (int)retaddr,
            1299,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            v11);
          if ( pv )
            CoTaskMemFree(pv);
          if ( pszExtra )
            CoTaskMemFree((LPVOID)pszExtra);
LABEL_26:
          sub_18001D3AC(&v17);
        }
        else
        {
LABEL_17:
          v2 = 0;
        }
        goto LABEL_18;
      }
      v4 = 1291;
    }
    else
    {
      v4 = 1287;
    }
    sub_18006CA9C(
      (int)retaddr,
      v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v3);
LABEL_18:
    sub_18001D3AC((__int64 *)&v18);
    return v2;
  }
  return result;
}
