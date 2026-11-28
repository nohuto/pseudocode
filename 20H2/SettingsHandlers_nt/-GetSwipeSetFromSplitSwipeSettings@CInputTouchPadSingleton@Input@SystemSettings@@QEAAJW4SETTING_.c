/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180159CA0
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180152180 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180158180 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18015A178 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?_Xran@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@IEBAXXZ @ 0x18015A254 (-_Xran@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVA.c)
 *     ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x18015A26C (-resize@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADV.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        int a2,
        int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  unsigned int *v9; // r15
  __int64 v10; // rdi
  int *v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r14d
  const char *v15; // r9
  __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  int v18; // esi
  int v19; // r14d
  int v20; // r15d
  int v21; // edi
  int v22; // r12d
  _DWORD *v23; // rcx
  __int128 v24; // [rsp+28h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v27; // [rsp+78h] [rbp+10h] BYREF

  *a3 = 0;
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    v5 = -2147418113;
    v6 = 235LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = 236LL;
    goto LABEL_3;
  }
  v9 = (unsigned int *)&unk_1802DD908;
  if ( a2 != 12 )
    v9 = (unsigned int *)&unk_1802DD918;
  v24 = 0LL;
  v25 = 0LL;
  try
  {
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(&v24);
    v16 = 0LL;
    v10 = *((_QWORD *)&v24 + 1);
    v11 = (int *)v24;
    while ( (unsigned int)v16 < 4 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_18039B008 + 40LL))(
              qword_18039B008,
              v9[v16],
              &v27);
      v14 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
          (const char *)(unsigned int)v12);
        if ( v11 )
          operator delete(v11);
        return v14;
      }
      if ( (v10 - (__int64)v11) >> 2 <= (unsigned __int64)(unsigned int)v16 )
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran(v13);
      v11[v16] = v27;
      v16 = (unsigned int)(v16 + 1);
    }
    v17 = (v10 - (__int64)v11) >> 2;
    if ( !v17 )
      std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran(v13);
    v18 = *v11;
    if ( v17 <= 1 )
      std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran(v13);
    v19 = v11[1];
    if ( v17 <= 2 )
      std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran(v13);
    v20 = v11[2];
    if ( v17 <= 3 )
      std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Xran(v13);
    v21 = 0;
    v22 = v11[3];
    operator delete(v11);
    v23 = &unk_1802DD8D0;
    do
    {
      if ( *(v23 - 1) == v18 && *v23 == v19 && v23[1] == v20 && v23[2] == v22 )
        v21 = *(v23 - 2);
      v23 += 5;
    }
    while ( v23 - 2 != (_DWORD *)&unk_1802DD904 );
    if ( !v21 )
      v21 = 0xFFFF;
    *a3 = v21;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x109,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v15);
  }
  return result;
}
