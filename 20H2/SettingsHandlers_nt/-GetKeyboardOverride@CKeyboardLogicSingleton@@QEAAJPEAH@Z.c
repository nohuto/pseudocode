/*
 * XREFs of ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800C6EFC
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C1BB0 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801EC174 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EC254 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801EC870 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::GetKeyboardOverride(CKeyboardLogicSingleton *this, unsigned int *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  int InputMethodOverride; // eax
  __int64 v9; // rbp
  unsigned int v10; // esi
  void *v11; // rcx
  _BYTE v13[512]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR String2[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR String1[264]; // [rsp+450h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+688h] [rbp+0h]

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
    InputMethodOverride = CSelectedInputMethodsData::Initialize(v4);
    v5 = InputMethodOverride;
    if ( InputMethodOverride >= 0 )
    {
      memset_0(String1, 0, 0x208uLL);
      InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(260, (unsigned __int16 *)String1);
      v5 = InputMethodOverride;
      if ( InputMethodOverride >= 0 )
      {
        v9 = (*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) / 684LL;
        v10 = 0;
        if ( (int)v9 <= 0 )
        {
LABEL_14:
          v5 = -2147024894;
          goto LABEL_15;
        }
        while ( 1 )
        {
          memset_0(v13, 0, 0x408uLL);
          InputMethodOverride = CSelectedInputMethodsData::GetInputMethod(v4, v10, 1LL, v13);
          v5 = InputMethodOverride;
          if ( InputMethodOverride < 0 )
            break;
          if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
          {
            *a2 = v10;
            v5 = 0;
            goto LABEL_15;
          }
          if ( (int)++v10 >= (int)v9 )
            goto LABEL_14;
        }
        v7 = 302LL;
      }
      else
      {
        v7 = 295LL;
      }
    }
    else
    {
      v7 = 292LL;
    }
    v6 = (unsigned int)InputMethodOverride;
  }
  else
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 291LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)v6);
LABEL_15:
  if ( v4 )
  {
    v11 = (void *)*((_QWORD *)v4 + 130);
    if ( v11 )
    {
      operator delete(v11);
      *((_QWORD *)v4 + 130) = 0LL;
      *((_QWORD *)v4 + 131) = 0LL;
      *((_QWORD *)v4 + 132) = 0LL;
    }
    operator delete(v4);
  }
  return v5;
}
