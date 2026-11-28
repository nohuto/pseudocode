/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x18004103C
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180106F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180108EAC (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18010920C (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x18022A16C (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2, __int64 a3)
{
  CSelectedInputMethodsData *v5; // rax
  CSelectedInputMethodsData *v6; // rbx
  CKeyboardLogicSingleton *v7; // rcx
  int v8; // eax
  const char *v9; // r9
  CSelectedInputMethodsData *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  int i; // edi
  int InputMethod; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 result; // rax
  int v18; // [rsp+28h] [rbp-A10h] BYREF
  __int64 v19; // [rsp+30h] [rbp-A08h]
  _BYTE *v20; // [rsp+38h] [rbp-A00h]
  __int64 v21; // [rsp+40h] [rbp-9F8h]
  __int64 v22; // [rsp+48h] [rbp-9F0h]
  _BYTE v23[376]; // [rsp+50h] [rbp-9E8h] BYREF
  _BYTE v24[1576]; // [rsp+1C8h] [rbp-870h] BYREF
  unsigned __int16 v25[264]; // [rsp+7F0h] [rbp-248h] BYREF
  CKeyboardLogicSingleton *retaddr; // [rsp+A38h] [rbp+0h]

  v22 = -2LL;
  try
  {
    *(_QWORD *)&xmmword_1803E3060 = a2;
    v5 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v6 = v5;
    if ( v5 )
    {
      *(_BYTE *)v5 = 0;
      *((_QWORD *)v5 + 130) = 0LL;
      *((_QWORD *)v5 + 131) = 0LL;
      *((_QWORD *)v5 + 132) = 0LL;
      *((_WORD *)v5 + 262) = 0;
    }
    else
    {
      v6 = 0LL;
    }
    memset_0(v25, 0, 0x208uLL);
    CSelectedInputMethodsData::GetInputMethodOverride(260, v25);
    v8 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        75LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
      wil::details::in1diag3::Throw_Hr(
        v16,
        80LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)InputMethod);
      JUMPOUT(0x180041243LL);
    }
    v10 = xmmword_1803E3050;
    v11 = *((_QWORD *)xmmword_1803E3050 + 131) - *((_QWORD *)xmmword_1803E3050 + 130);
    v12 = (unsigned __int128)(v11 * (__int128)0xBFA02FE80BFA03LL) >> 64;
    v13 = v11 / 684;
    for ( i = 0; i < (int)v13; ++i )
    {
      memset_0(v23, 0, 0x794uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v10, (unsigned int)i, 0LL, v24);
      v16 = retaddr;
      if ( InputMethod < 0 )
        goto LABEL_14;
      v24[1033] = 1;
      CKeyboardLogicSingleton::GetTileText(retaddr, (struct EXTENDED_INPUTMETHODDATATYPE *)v23, 1);
      memset_0(&v18, 0, 0x20uLL);
      v18 = 1;
      v20 = v23;
      v21 = a3;
      v19 = xmmword_1803E3060;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v18);
      v10 = xmmword_1803E3050;
    }
    if ( v6 )
      CSelectedInputMethodsData::`scalar deleting destructor'(v6, v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v9);
  }
  return result;
}
