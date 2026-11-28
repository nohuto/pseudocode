/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801EBC38
 * Callers:
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EA5D0 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801EA750 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801EA820 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801EBBA4 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  unsigned int v2; // edx
  int IsInputMethodOverrideSet; // ebx
  __int64 v4; // rdx
  int v6; // eax
  bool v7; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(String2, 0, 0x20AuLL);
  v7 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v7, v2);
  if ( IsInputMethodOverrideSet < 0 )
  {
    v4 = 165LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)IsInputMethodOverrideSet);
    return (unsigned int)IsInputMethodOverrideSet;
  }
  if ( v7 )
  {
    IsInputMethodOverrideSet = CSelectedInputMethodsData::GetInputMethodOverride(
                                 (const unsigned __int16 *)0x105,
                                 (unsigned __int16 *)String2);
    if ( IsInputMethodOverrideSet < 0 )
    {
      v4 = 171LL;
      goto LABEL_3;
    }
    if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      if ( IsInputMethodOverrideSet < 0 )
      {
        v4 = 174LL;
        goto LABEL_3;
      }
      v6 = SetInputMethodOverride(0LL);
      IsInputMethodOverrideSet = v6;
      if ( v6 >= 0 )
        IsInputMethodOverrideSet = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)(unsigned int)v6);
      if ( IsInputMethodOverrideSet < 0 )
      {
        v4 = 175LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
