/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x1800521AC
 * Callers:
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180121F70 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121204 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180123D5C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1801240B4 (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FAC60 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FAE70 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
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
  _QWORD v18[5]; // [rsp+28h] [rbp-A10h] BYREF
  _BYTE v19[376]; // [rsp+50h] [rbp-9E8h] BYREF
  _BYTE v20[1576]; // [rsp+1C8h] [rbp-870h] BYREF
  unsigned __int16 v21[264]; // [rsp+7F0h] [rbp-248h] BYREF
  CKeyboardLogicSingleton *retaddr; // [rsp+A38h] [rbp+0h]

  v18[4] = -2LL;
  try
  {
    *(_QWORD *)&xmmword_180367FE0 = a2;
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
    memset_0(v21, 0, 0x208uLL);
    CSelectedInputMethodsData::GetInputMethodOverride(260, v21);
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
      JUMPOUT(0x1800523A4LL);
    }
    v10 = xmmword_180367FD0;
    v11 = *((_QWORD *)xmmword_180367FD0 + 131) - *((_QWORD *)xmmword_180367FD0 + 130);
    v12 = (unsigned __int128)(v11 * (__int128)0xBFA02FE80BFA03LL) >> 64;
    v13 = v11 / 684;
    for ( i = 0; i < (int)v13; ++i )
    {
      memset_0(v19, 0, 0x794uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v10, (unsigned int)i, 0LL, v20);
      v16 = retaddr;
      if ( InputMethod < 0 )
        goto LABEL_14;
      v20[1033] = 1;
      CKeyboardLogicSingleton::GetTileText(retaddr, (struct EXTENDED_INPUTMETHODDATATYPE *)v19, 1);
      v18[0] = 1LL;
      v18[2] = v19;
      v18[3] = a3;
      v18[1] = xmmword_180367FE0;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v18);
      v10 = xmmword_180367FD0;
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
