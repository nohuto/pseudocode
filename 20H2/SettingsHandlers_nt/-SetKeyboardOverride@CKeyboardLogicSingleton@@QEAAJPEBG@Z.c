/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800C6D10
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800C1F20 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801EC174 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EC254 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801ECAB0 (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride(CKeyboardLogicSingleton *this, const WCHAR *a2)
{
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  int InputMethod; // eax
  __int64 v9; // rbp
  unsigned int v10; // esi
  void *v11; // rcx
  _BYTE v13[512]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+240h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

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
    InputMethod = CSelectedInputMethodsData::Initialize(v4);
    v5 = InputMethod;
    if ( InputMethod >= 0 )
    {
      v9 = (*((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130)) / 684LL;
      v10 = 0;
      if ( (int)v9 <= 0 )
      {
LABEL_12:
        v5 = -2147024894;
        goto LABEL_13;
      }
      while ( 1 )
      {
        memset_0(v13, 0, 0x408uLL);
        InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, v10, 1LL, v13);
        v5 = InputMethod;
        if ( InputMethod < 0 )
          break;
        if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
        {
          v5 = CSelectedInputMethodsData::SetInputMethodOverride(v4, v10);
          goto LABEL_13;
        }
        if ( (int)++v10 >= (int)v9 )
          goto LABEL_12;
      }
      v7 = 272LL;
    }
    else
    {
      v7 = 265LL;
    }
    v6 = (unsigned int)InputMethod;
  }
  else
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)v6);
LABEL_13:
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
