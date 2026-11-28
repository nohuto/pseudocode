/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800C6AF0
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C1BB0 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801EC174 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EC254 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rcx
  __int64 v10; // rsi
  int i; // edi
  void *v12; // rcx
  _QWORD v13[5]; // [rsp+28h] [rbp-7F0h] BYREF
  _BYTE v14[376]; // [rsp+50h] [rbp-7C8h] BYREF
  char v15[1576]; // [rsp+1C8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]

  v13[4] = -2LL;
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
    if ( v4 )
    {
      v7 = CSelectedInputMethodsData::Initialize(v4);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v10 = (*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) / 684LL;
        for ( i = 0; i < (int)v10; ++i )
        {
          memset_0(v14, 0, 0x794uLL);
          if ( (int)CSelectedInputMethodsData::GetInputMethod(v4, (unsigned int)i, 1LL, v15) >= 0 )
          {
            v13[0] = 1LL;
            v13[3] = 0LL;
            v13[2] = v14;
            v13[1] = a2;
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v13);
          }
        }
        v12 = (void *)*((_QWORD *)v4 + 130);
        if ( v12 )
        {
          operator delete(v12);
          *((_QWORD *)v4 + 130) = 0LL;
          *((_QWORD *)v4 + 131) = 0LL;
          *((_QWORD *)v4 + 132) = 0LL;
        }
        operator delete(v4);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v7);
        v9 = (void *)*((_QWORD *)v4 + 130);
        if ( v9 )
        {
          operator delete(v9);
          *((_QWORD *)v4 + 130) = 0LL;
          *((_QWORD *)v4 + 131) = 0LL;
          *((_QWORD *)v4 + 132) = 0LL;
        }
        operator delete(v4);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)0x8007000ELL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
