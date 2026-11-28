/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180108FF8
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18003B450 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x18002CC4C (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x180105E6C (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022A23C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  unsigned int v5; // edx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rsi
  int i; // edi
  int v15[2]; // [rsp+20h] [rbp-7F8h] BYREF
  int v16; // [rsp+28h] [rbp-7F0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-7E8h]
  _BYTE *v18; // [rsp+38h] [rbp-7E0h]
  __int64 v19; // [rsp+48h] [rbp-7D0h]
  _BYTE v20[376]; // [rsp+50h] [rbp-7C8h] BYREF
  char v21[1576]; // [rsp+1C8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v3 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v4 = v3;
    if ( v3 )
    {
      *(_BYTE *)v3 = 0;
      *((_QWORD *)v3 + 130) = 0LL;
      *((_QWORD *)v3 + 131) = 0LL;
      *((_QWORD *)v3 + 132) = 0LL;
      *((_WORD *)v3 + 262) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)v15 = v4;
    if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(v15) == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        102LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
        (CSelectedInputMethodsData **)v15,
        v5);
      result = 2147942414LL;
    }
    else
    {
      v8 = CSelectedInputMethodsData::Initialize(v4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v11 = *((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130);
        v12 = (unsigned __int128)(v11 * (__int128)0xBFA02FE80BFA03LL) >> 64;
        v13 = v11 / 684;
        for ( i = 0; i < (int)v13; ++i )
        {
          memset_0(v20, 0, 0x794uLL);
          if ( (int)CSelectedInputMethodsData::GetInputMethod(v4, (unsigned int)i, 1LL, v21) >= 0 )
          {
            memset_0(&v16, 0, 0x20uLL);
            v16 = 1;
            v18 = v20;
            v17 = a2;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v16);
          }
        }
        std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
          (CSelectedInputMethodsData **)v15,
          v12);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          103LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v8);
        std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(
          (CSelectedInputMethodsData **)v15,
          v10);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           122LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v6);
  }
  return result;
}
