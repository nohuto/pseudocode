/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D0E38
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D1120 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     _CbsSession::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::catch$10 @ 0x180249FB1 (_CbsSession--CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetCapabilityNameLanguagePair(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  char *v5; // rdx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  char *v8; // rdx
  LPVOID v10; // [rsp+48h] [rbp-49h] BYREF
  LPVOID v11; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v13[4]; // [rsp+68h] [rbp-29h] BYREF
  int v14; // [rsp+6Ch] [rbp-25h] BYREF
  __int64 v15; // [rsp+70h] [rbp-21h]
  void *v16[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v17; // [rsp+88h] [rbp-9h]
  unsigned __int64 v18; // [rsp+90h] [rbp-1h]
  void *v19[2]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+17h]
  unsigned __int64 v21; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15 = -2LL;
  pv[0] = a1;
  v3 = *a2;
  pv[0] = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *, LPVOID *, int *, _BYTE *))(*(_QWORD *)v3 + 112LL))(
         v3,
         &v11,
         &v10,
         pv,
         &v14,
         v13);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"onecore\\internal\\Shell\\inc\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x1800D1024LL);
  }
  v5 = (char *)v10;
  if ( !v10 )
    v5 = (char *)&pszDefault;
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(v19[0]) = 0;
  v6 = -1LL;
  if ( *(_WORD *)v5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v5[2 * v7] );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign(v19, v5, v7);
  v8 = (char *)v11;
  if ( !v11 )
    v8 = (char *)&pszDefault;
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  if ( *(_WORD *)v8 )
  {
    do
      ++v6;
    while ( *(_WORD *)&v8[2 * v6] );
  }
  else
  {
    v6 = 0LL;
  }
  std::wstring::assign(v16, v8, v6);
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::_Assign_rv(a1, v16);
  a1[7] = 7LL;
  a1[6] = 0LL;
  *((_WORD *)a1 + 16) = 0;
  std::wstring::_Assign_rv(a1 + 4, v19);
  if ( v18 >= 8 )
    operator delete(v16[0]);
  v18 = 7LL;
  v17 = 0LL;
  LOWORD(v16[0]) = 0;
  if ( v21 >= 8 )
    operator delete(v19[0]);
  v21 = 7LL;
  v20 = 0LL;
  LOWORD(v19[0]) = 0;
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v11 )
    CoTaskMemFree(v11);
  return a1;
}
