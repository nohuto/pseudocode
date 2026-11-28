/*
 * XREFs of ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F2628
 * Callers:
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F1DD8 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F1F00 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F2C48 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800F3440 (--$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee0715.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800F36B8 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
        __int64 a1,
        _WORD *a2)
{
  RTL_SRWLOCK *v3; // r12
  struct wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  unsigned __int16 *v5; // rax
  _WORD *v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rdx
  char v10; // r15
  bool i; // zf
  int v12; // eax
  int v13; // r13d
  unsigned int v14; // ebx
  int v15; // eax
  struct wil::WNF_CHANGE_STAMP_STRUCT *v16; // r9
  int v17; // esi
  int v18; // eax
  unsigned int v19; // edi
  _QWORD v21[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  struct _WNF_STATE_NAME v23; // [rsp+90h] [rbp+48h] BYREF
  _WORD *v24; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v26; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a2;
  v3 = (RTL_SRWLOCK *)(a1 + 184);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 184));
  v5 = (unsigned __int16 *)(a1 + 208);
  v6 = v24;
  if ( *v24 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v24[v7] );
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v5 = *(unsigned __int16 **)v5;
  v9 = v7;
  if ( v8 < v7 )
    v9 = *(_QWORD *)(a1 + 224);
  v10 = 1;
  for ( i = v9 == 0; ; i = v9 == 0 )
  {
    if ( i )
    {
      v12 = 0;
      goto LABEL_14;
    }
    v4 = (struct wil::WNF_CHANGE_STAMP_STRUCT *)*v5;
    if ( (_WORD)v4 != *v6 )
      break;
    ++v5;
    ++v6;
    --v9;
  }
  v12 = (unsigned __int16)v4 < *v6 ? -1 : 1;
LABEL_14:
  v13 = v8 != v7;
  if ( v8 < v7 )
    v13 = -1;
  if ( v12 )
    v13 = v12;
  if ( v13 )
  {
    v21[0] = a1;
    v21[1] = &v24;
    wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(v21);
  }
  v26 = 0;
  v14 = 0;
  v25 = 0;
  LOBYTE(v23.Data[0]) = 0;
  v15 = wil::wnf_query_nothrow((wil *)&WNF_LANG_FOD_INSTALLATION_STARTED, &v23, (bool *)&v26, v4);
  v17 = v15;
  if ( v15 >= 0 )
  {
    v18 = wil::wnf_query_nothrow((wil *)&WNF_FOD_STATE_CHANGE, &v23, (bool *)&v25, v16);
    v17 = v18;
    if ( v18 >= 0 )
      v17 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
        (const char *)(unsigned int)v18);
    v14 = v25;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v15);
  }
  if ( v17 >= 0 )
  {
    v19 = v26;
    if ( *(_DWORD *)(a1 + 240) >= v14 && *(_DWORD *)(a1 + 244) >= v26 )
      v10 = 0;
    if ( !*(_QWORD *)(a1 + 192) || v13 || v10 )
      v17 = CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(a1);
    if ( v17 >= 0 && v10 )
    {
      *(_DWORD *)(a1 + 244) = v19;
      *(_DWORD *)(a1 + 240) = v14;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v17;
}
