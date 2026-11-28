/*
 * XREFs of ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022FBC8
 * Callers:
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022FD20 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x180230874 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003E074 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800D3FA8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetExtensionKey(__int64 a1, __int16 *a2, __int64 a3)
{
  void *v6[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-30h]
  void *v8[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp-10h]

  std::wstring::assign((void **)a3, (char *)&pszDefault, 0LL);
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign(v8, (char *)L"\\", asc_1802A3D1C[0] != 0);
  std::wstring::append(v8, 1uLL, *a2);
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  std::wstring::assign(
    v6,
    (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
    aSoftwareMicros_84[0] != 0 ? 0x4B : 0);
  if ( (void **)a3 != v6 )
  {
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      operator delete(*(void **)a3);
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)a3 = 0;
    std::wstring::_Assign_rv((_QWORD *)a3, v6);
  }
  if ( v7 >= 8 )
    operator delete(v6[0]);
  std::wstring::append((void **)a3, v8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return 0LL;
}
