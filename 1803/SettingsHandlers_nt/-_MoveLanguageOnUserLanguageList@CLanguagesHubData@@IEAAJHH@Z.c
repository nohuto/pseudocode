/*
 * XREFs of ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@IEAAJHH@Z @ 0x18007487C
 * Callers:
 *     ?MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074864 (-MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
 *     ?MoveLanguageUpOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x180074870 (-MoveLanguageUpOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800A9DD4 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x180226A28 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1802271BC (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802284AC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguagesHubData::_MoveLanguageOnUserLanguageList(CLanguagesHubData *this, int a2, int a3)
{
  CLanguagesHubData *v4; // rsi
  int v5; // r13d
  __int64 v6; // rdi
  _QWORD *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r14d
  _QWORD *v13; // rbx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v18; // [rsp+20h] [rbp-68h] BYREF
  int v19; // [rsp+24h] [rbp-64h]
  CLanguagesHubData *v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]

  v23 = -2LL;
  v4 = this;
  v20 = this;
  try
  {
    v5 = a3 + a2;
    v6 = a3 + a2;
    v21 = v6;
    v7 = (_QWORD *)(*(_QWORD *)this + 32 * v6);
    v8 = a2;
    v22 = a2;
    v9 = *(_QWORD *)this + 32LL * a2;
    if ( (_QWORD *)v9 != v7 )
    {
      std::wstring::_Swap_bx((void *)(*(_QWORD *)this + 32LL * a2), v7);
      v10 = *(_QWORD *)(v9 + 16);
      *(_QWORD *)(v9 + 16) = v7[2];
      v7[2] = v10;
      v11 = *(_QWORD *)(v9 + 24);
      *(_QWORD *)(v9 + 24) = v7[3];
      v7[3] = v11;
    }
  }
  catch ( std::bad_alloc )
  {
    v19 = -2147024882;
    v12 = -2147024882;
    v4 = v20;
    v6 = v21;
    v8 = v22;
    goto LABEL_10;
  }
  v12 = CLanguagesHubData::SaveUserLanguageList(v4);
  if ( v12 < 0 )
  {
LABEL_10:
    v13 = (_QWORD *)(*(_QWORD *)v4 + 32 * v8);
    v14 = (_QWORD *)(*(_QWORD *)v4 + 32 * v6);
    if ( v14 != v13 )
    {
      std::wstring::_Swap_bx(v14, v13);
      v15 = v14[2];
      v14[2] = v13[2];
      v13[2] = v15;
      v16 = v14[3];
      v14[3] = v13[3];
      v13[3] = v16;
    }
  }
  else if ( !a2 || !v5 )
  {
    v18 = 0;
    if ( (int)CSelectedInputMethodsData::IsInputMethodOverrideSet(&v18) < 0 || !v18 )
      SetDefaultInputMethodAccordingToUserList();
  }
  return (unsigned int)v12;
}
