/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18015E10C
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180111160 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18015E65C (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18015E814 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180227E68 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  CSupportedInputMethodsData *v4; // rbp
  int v5; // edi
  __int64 v6; // rbx
  CInputMethodsData *v7; // rcx
  int v9[4]; // [rsp+20h] [rbp-7E8h] BYREF
  _BYTE *v10; // [rsp+30h] [rbp-7D8h]
  _BYTE v11[1952]; // [rsp+40h] [rbp-7C8h] BYREF

  v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = *(&xmmword_1804668B0 + 1);
    v3 = 0;
    v5 = 0;
    v6 = (__int64)(*((_QWORD *)*(&xmmword_1804668B0 + 1) + 71) - *((_QWORD *)*(&xmmword_1804668B0 + 1) + 70)) >> 5;
    if ( (int)v6 > 0 )
    {
      while ( 1 )
      {
        memset_0(v11, 0, 0x794uLL);
        if ( (int)CSupportedInputMethodsData::GetAt(v4, v5, (struct EXTENDED_INPUTMETHODDATATYPE *)v11) >= 0 )
        {
          CInputMethodsData::_GetTileText(v7, (struct EXTENDED_INPUTMETHODDATATYPE *)v11, 0);
          v9[0] = 2;
          v10 = v11;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v9);
        }
        if ( ++v5 >= (int)v6 )
          break;
        v4 = *(&xmmword_1804668B0 + 1);
      }
    }
  }
  return (unsigned int)v3;
}
