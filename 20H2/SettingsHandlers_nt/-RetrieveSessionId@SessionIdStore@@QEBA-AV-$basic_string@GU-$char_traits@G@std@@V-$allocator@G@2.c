/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x1800D1150
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800D3410 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180047DDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B3D0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800D13C8 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800D3FA8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall SessionIdStore::RetrieveSessionId(__int64 a1, void **a2, unsigned int a3, const WCHAR *a4)
{
  const WCHAR *v6; // r8
  const WCHAR *v7; // rdx
  unsigned __int32 ValueW; // eax
  const char *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  const WCHAR *v13; // rdx
  unsigned __int32 v14; // eax
  unsigned __int64 v15; // rax
  void **v16; // rax
  unsigned __int64 v17; // rdx
  void **v18; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h]
  void *v22[2]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-9h]
  unsigned __int64 v24; // [rsp+70h] [rbp-1h]
  LPCWSTR lpSubKey[3]; // [rsp+78h] [rbp+7h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  pcbData[1] = HIDWORD(a2);
  SessionIdStore::GetSubkeyForPayloadType(lpSubKey, a3);
  pcbData[0] = 0;
  if ( *((_QWORD *)a4 + 3) < 8uLL )
    v6 = a4;
  else
    v6 = *(const WCHAR **)a4;
  v7 = (const WCHAR *)lpSubKey;
  if ( v26 >= 8 )
    v7 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v7, v6, 2u, 0LL, 0LL, pcbData);
  v9 = (const char *)ValueW;
  if ( ValueW - 2 <= 1 )
  {
    v11 = 0LL;
  }
  else
  {
    v10 = retaddr;
    if ( ValueW )
      goto LABEL_38;
    v11 = (unsigned __int64)pcbData[0] >> 1;
  }
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(v22[0]) = 0;
  std::wstring::assign((__int64 *)v22, v11 + 1, 0);
  v12 = (unsigned __int64)v22;
  if ( v24 >= 8 )
    v12 = (unsigned __int64)v22[0];
  pcbData[0] = 2 * v11;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const WCHAR **)a4;
  v13 = (const WCHAR *)lpSubKey;
  if ( v26 >= 8 )
    v13 = lpSubKey[0];
  v14 = RegGetValueW(HKEY_CURRENT_USER, v13, a4, 2u, 0LL, (PVOID)(v12 & -(__int64)(-2 * (_DWORD)v11 != 0)), pcbData);
  if ( v14 - 2 > 1 )
  {
    if ( !v14 )
    {
      v15 = (unsigned __int64)pcbData[0] >> 1;
      goto LABEL_20;
    }
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x45,
      (__int64)"onecore\\internal\\Shell\\inc\\SessionIdStore.h",
      (const char *)v14);
LABEL_38:
    wil::details::in1diag3::_Throw_Win32(
      v10,
      (void *)0x45,
      (__int64)"onecore\\internal\\Shell\\inc\\SessionIdStore.h",
      v9);
    JUMPOUT(0x1800D13C1LL);
  }
  v15 = 0LL;
LABEL_20:
  if ( v15 )
  {
    v16 = v22;
    if ( v24 >= 8 )
      v16 = (void **)v22[0];
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    if ( v17 > v23 )
    {
      std::wstring::append(v22, v17 - v23, 0LL);
    }
    else
    {
      v23 = v17;
      v18 = v22;
      if ( v24 >= 8 )
        v18 = (void **)v22[0];
      *((_WORD *)v18 + v17) = 0;
    }
    a2[3] = (void *)7;
    a2[2] = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::_Assign_rv(a2, v22);
  }
  else
  {
    a2[3] = (void *)7;
    a2[2] = 0LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign(a2, (char *)&pszDefault, 0LL);
  }
  if ( v24 >= 8 )
    operator delete(v22[0]);
  LOWORD(v22[0]) = 0;
  v23 = 0LL;
  v24 = 7LL;
  if ( v26 >= 8 )
    operator delete((void *)lpSubKey[0]);
  return a2;
}
