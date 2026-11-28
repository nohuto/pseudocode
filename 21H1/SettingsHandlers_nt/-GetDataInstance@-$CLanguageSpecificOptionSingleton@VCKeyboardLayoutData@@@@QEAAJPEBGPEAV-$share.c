/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800F1B2C
 * Callers:
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800F0490 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F2A74 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800F3294 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ??$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@Z @ 0x1800F33EC (--$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800F36B8 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(
        __int64 a1,
        _WORD *a2,
        __int64 a3)
{
  __int64 v3; // r15
  volatile signed __int32 *v6; // rbx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v7; // r9
  unsigned __int16 *v8; // rax
  _WORD *v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdx
  bool i; // zf
  int v14; // eax
  int v15; // r12d
  unsigned int v16; // ebx
  int v17; // eax
  struct wil::WNF_CHANGE_STAMP_STRUCT *v18; // r9
  int v19; // esi
  int v20; // eax
  unsigned int v21; // edi
  bool v22; // r15
  __int64 v23; // rax
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rbx
  _QWORD v27[3]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v28; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v29[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  struct _WNF_STATE_NAME v31; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v32; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+58h]
  unsigned int v34; // [rsp+C8h] [rbp+60h] BYREF

  v33 = a3;
  v27[1] = -2LL;
  v3 = a3;
  v28 = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>(&v28, 0LL);
  v6 = *(volatile signed __int32 **)(v3 + 8);
  *(_OWORD *)v3 = v28;
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  v27[0] = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 184));
  v27[2] = a1 + 184;
  v8 = (unsigned __int16 *)(a1 + 208);
  v9 = a2;
  if ( *a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v27[0] + 2 * v10) );
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v8 = *(unsigned __int16 **)v8;
  v12 = v10;
  if ( v11 < v10 )
    v12 = *(_QWORD *)(a1 + 224);
  for ( i = v12 == 0; ; i = v12 == 0 )
  {
    if ( i )
    {
      v14 = 0;
      goto LABEL_18;
    }
    v7 = (struct wil::WNF_CHANGE_STAMP_STRUCT *)*v8;
    if ( (_WORD)v7 != *v9 )
      break;
    ++v8;
    ++v9;
    --v12;
  }
  v14 = (unsigned __int16)v7 < *v9 ? -1 : 1;
LABEL_18:
  v15 = v11 != v10;
  if ( v11 < v10 )
    v15 = -1;
  if ( v14 )
    v15 = v14;
  if ( v15 )
  {
    v29[0] = a1;
    v29[1] = v27;
    wil::ResultFromException<_lambda_9a93dd246f39b72e2aacde16f18c0a28_>(v29);
  }
  v34 = 0;
  v16 = 0;
  v32 = 0;
  LOBYTE(v31.Data[0]) = 0;
  v17 = wil::wnf_query_nothrow((wil *)&WNF_LANG_FOD_INSTALLATION_STARTED, &v31, (bool *)&v34, v7);
  v19 = v17;
  if ( v17 >= 0 )
  {
    v20 = wil::wnf_query_nothrow((wil *)&WNF_FOD_STATE_CHANGE, &v31, (bool *)&v32, v18);
    v19 = v20;
    if ( v20 >= 0 )
      v19 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
        (const char *)(unsigned int)v20);
    v16 = v32;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v17);
  }
  if ( v19 >= 0 )
  {
    v21 = v34;
    v22 = *(_DWORD *)(a1 + 240) < v16 || *(_DWORD *)(a1 + 244) < v34;
    if ( !*(_QWORD *)(a1 + 192) || v15 || v22 )
      v19 = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData(a1);
    if ( v19 < 0 )
    {
      v3 = v33;
    }
    else
    {
      i = !v22;
      v3 = v33;
      if ( !i )
      {
        *(_DWORD *)(a1 + 244) = v21;
        *(_DWORD *)(a1 + 240) = v16;
      }
    }
  }
  if ( a1 != -184 )
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 184));
  if ( v19 >= 0 )
  {
    v23 = *(_QWORD *)(a1 + 200);
    v24 = *(_QWORD *)(a1 + 192);
    if ( v23 )
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
    v25 = *(volatile signed __int32 **)(v3 + 8);
    *(_QWORD *)(v3 + 8) = v23;
    *(_QWORD *)v3 = v24;
    if ( v25 )
    {
      if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
        if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
      }
    }
  }
  return (unsigned int)v19;
}
