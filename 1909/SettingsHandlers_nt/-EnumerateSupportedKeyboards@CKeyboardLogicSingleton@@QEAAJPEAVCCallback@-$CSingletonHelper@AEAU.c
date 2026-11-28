/*
 * XREFs of ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800528C0
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18004DC20 (-GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAA.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180052590 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180124DE4 (-GetTileText@CKeyboardLogicSingleton@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FB67C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::EnumerateSupportedKeyboards(
        CKeyboardLogicSingleton *a1,
        __int64 *a2,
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
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+24h] [rbp-DCh]
  int v17; // [rsp+2Ch] [rbp-D4h]
  _BYTE *v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  _BYTE v20[1952]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+808h] [rbp+708h]

  v5 = CKeyboardLogicSingleton::EnsureSupportedKeyboardsData(a1, (__int64)a2, a3, a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(&xmmword_180368FD0 + 1);
    v9 = 0;
    v10 = (__int64)(*((_QWORD *)*(&xmmword_180368FD0 + 1) + 68) - *((_QWORD *)*(&xmmword_180368FD0 + 1) + 67)) >> 5;
    if ( (int)v10 <= 0 )
    {
      return 0LL;
    }
    else
    {
      while ( 1 )
      {
        memset_0(v20, 0, 0x794uLL);
        v11 = CSupportedInputMethodsData::GetAt(v8, v9, (struct EXTENDED_INPUTMETHODDATATYPE *)v20);
        v13 = v11;
        if ( v11 < 0 )
          break;
        CKeyboardLogicSingleton::GetTileText(v12, (struct EXTENDED_INPUTMETHODDATATYPE *)v20, 0);
        v16 = 0LL;
        v17 = 0;
        v19 = 0LL;
        v18 = v20;
        v14 = *a2;
        v15 = 2;
        (*(void (__fastcall **)(__int64 *, int *))(v14 + 8))(a2, &v15);
        if ( ++v9 >= (int)v10 )
          return 0LL;
        v8 = *(&xmmword_180368FD0 + 1);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v11,
        v15);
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
      v15);
    return v6;
  }
}
