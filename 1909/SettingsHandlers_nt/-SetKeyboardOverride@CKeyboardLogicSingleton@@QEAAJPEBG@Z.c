/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800530FC
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x18004F400 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FBB24 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FBE00 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801FC0CC (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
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
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rbp
  unsigned int v12; // esi
  BOOL bIgnoreCase; // [rsp+20h] [rbp-458h]
  _BYTE v15[512]; // [rsp+40h] [rbp-438h] BYREF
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
      v9 = *((_QWORD *)v4 + 131) - *((_QWORD *)v4 + 130);
      v10 = (unsigned __int128)(v9 * (__int128)0xBFA02FE80BFA03LL) >> 64;
      v11 = v9 / 684;
      v12 = 0;
      if ( (int)(v9 / 684) <= 0 )
      {
LABEL_12:
        v5 = -2147024894;
        goto LABEL_13;
      }
      while ( 1 )
      {
        memset_0(v15, 0, 0x408uLL);
        InputMethod = CSelectedInputMethodsData::GetInputMethod(v4, v12, 1LL, v15);
        v5 = InputMethod;
        if ( InputMethod < 0 )
          break;
        if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
        {
          v5 = CSelectedInputMethodsData::SetInputMethodOverride(v4, v12);
          goto LABEL_13;
        }
        if ( (int)++v12 >= (int)v11 )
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
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)v6,
    bIgnoreCase);
LABEL_13:
  if ( v4 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v4, v10);
  return v5;
}
