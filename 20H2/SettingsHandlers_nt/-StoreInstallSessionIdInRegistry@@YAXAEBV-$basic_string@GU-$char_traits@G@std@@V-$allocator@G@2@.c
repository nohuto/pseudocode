/*
 * XREFs of ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801EF4F8
 * Callers:
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801EF99C (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B3D0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800D13C8 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall StoreInstallSessionIdInRegistry(const BYTE *a1, __int64 *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *v8; // rcx
  const BYTE *v9; // rcx
  __int64 v10; // rax
  DWORD v11; // ecx
  const BYTE *v12; // rax
  const WCHAR *v13; // rdx
  unsigned __int32 v14; // eax
  HKEY hKey[2]; // [rsp+60h] [rbp-21h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v17; // [rsp+88h] [rbp+7h]
  LPCWSTR lpValueName[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int64 v19; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v3 = 0;
  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    v19 = 7LL;
    lpValueName[2] = 0LL;
    LOWORD(lpValueName[0]) = 0;
    std::wstring::assign((void **)lpValueName, (void **)(v4 + 8), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    SessionIdStore::GetSubkeyForPayloadType(lpSubKey, *(_DWORD *)(v4 + 40));
    hKey[0] = 0LL;
    v6 = (const WCHAR *)lpSubKey;
    if ( v17 >= 8 )
      v6 = lpSubKey[0];
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, 0LL, 1u, 0x106u, 0LL, hKey, 0LL);
    v8 = retaddr;
    if ( Key )
      goto LABEL_26;
    if ( v17 >= 8 )
      operator delete((void *)lpSubKey[0]);
    v17 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v9 = a1;
    else
      v9 = *(const BYTE **)a1;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)&v9[2 * v10] );
    v11 = 2 * v10 + 2;
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v12 = a1;
    else
      v12 = *(const BYTE **)a1;
    v13 = (const WCHAR *)lpValueName;
    if ( v19 >= 8 )
      v13 = lpValueName[0];
    v14 = RegSetValueExW(hKey[0], v13, 0, 1u, v12, v11);
    if ( v14 )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x18,
        (__int64)"onecore\\internal\\shell\\inc\\SessionIdStore.h",
        (const char *)v14);
LABEL_26:
      wil::details::in1diag3::_Throw_Win32(
        v8,
        (void *)0x30,
        (__int64)"onecore\\internal\\shell\\inc\\SessionIdStore.h",
        (const char *)Key);
      JUMPOUT(0x1801EF703LL);
    }
    v3 = v3 & 0xFFFFFFFC | 1;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    if ( v19 >= 8 )
      operator delete((void *)lpValueName[0]);
    v4 += 48LL;
  }
}
