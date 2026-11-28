/*
 * XREFs of sub_1803F5E9C @ 0x1803F5E9C
 * Callers:
 *     sub_1803F5C50 @ 0x1803F5C50 (sub_1803F5C50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F600C @ 0x1803F600C (sub_1803F600C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F5E9C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v9[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = sub_180056860(
         (char *)v9,
         260LL,
         (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ExecuteTypeDelegates\\%s",
         a3);
  if ( v4 >= 0 )
  {
    v4 = sub_1800B0A1C(HKEY_LOCAL_MACHINE, v9, 0LL, 2u, psz, 0x27u);
    if ( v4 >= 0 )
    {
      v4 = SHCLSIDFromString(psz, &pclsid);
      if ( v4 >= 0 )
      {
        punk = 0LL;
        sub_18001D3AC((__int64 *)&punk);
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_1805F6898, (LPVOID *)&punk);
        if ( v4 >= 0 )
        {
          v4 = sub_1803F600C(a1, punk);
          if ( v4 >= 0 )
          {
            IUnknown_SetSite(punk, *(IUnknown **)(a1 + 40));
            v4 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        sub_18001D3AC((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)v4;
}
