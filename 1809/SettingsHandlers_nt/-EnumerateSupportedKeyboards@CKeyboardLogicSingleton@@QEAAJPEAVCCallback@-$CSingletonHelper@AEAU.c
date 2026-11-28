/*
 * XREFs of ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180041290
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18003C700 (-GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180040F50 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18010920C (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180229A94 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::EnumerateSupportedKeyboards(
        CKeyboardLogicSingleton *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  CSupportedInputMethodsData *v8; // rdi
  int v9; // esi
  __int64 v10; // rbx
  int v11; // eax
  CKeyboardLogicSingleton *v12; // rcx
  unsigned int v13; // edi
  int v14[4]; // [rsp+20h] [rbp-7D8h] BYREF
  _BYTE *v15; // [rsp+30h] [rbp-7C8h]
  _BYTE v16[1952]; // [rsp+40h] [rbp-7B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F8h] [rbp+0h]

  v5 = CKeyboardLogicSingleton::EnsureSupportedKeyboardsData(a1, a2, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(&xmmword_1803E3050 + 1);
    v9 = 0;
    v10 = (__int64)(*((_QWORD *)*(&xmmword_1803E3050 + 1) + 68) - *((_QWORD *)*(&xmmword_1803E3050 + 1) + 67)) >> 5;
    if ( (int)v10 <= 0 )
    {
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        memset_0(v16, 0, 0x794uLL);
        v11 = CSupportedInputMethodsData::GetAt(v8, v9, (struct EXTENDED_INPUTMETHODDATATYPE *)v16);
        v13 = v11;
        if ( v11 < 0 )
          break;
        CKeyboardLogicSingleton::GetTileText(v12, (struct EXTENDED_INPUTMETHODDATATYPE *)v16, 0);
        memset_0(v14, 0, 0x20uLL);
        v14[0] = 2;
        v15 = v16;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v14);
        if ( ++v9 >= (int)v10 )
          return 0LL;
        v8 = *(&xmmword_1803E3050 + 1);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v11,
        v14[0]);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v5,
      v14[0]);
    return v6;
  }
}
