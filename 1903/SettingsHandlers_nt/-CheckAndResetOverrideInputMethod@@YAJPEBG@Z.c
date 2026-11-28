/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801F9C68
 * Callers:
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FB0AC (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FA1C4 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801FAE70 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FB028 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  int IsInputMethodOverrideSet; // ebx
  __int64 v3; // rdx
  int v5; // eax
  bool v6; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  memset_0(String2, 0, 0x20AuLL);
  v6 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v6);
  if ( IsInputMethodOverrideSet < 0 )
  {
    v3 = 165LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)IsInputMethodOverrideSet);
    return (unsigned int)IsInputMethodOverrideSet;
  }
  if ( v6 )
  {
    IsInputMethodOverrideSet = CSelectedInputMethodsData::GetInputMethodOverride(261, (unsigned __int16 *)String2);
    if ( IsInputMethodOverrideSet < 0 )
    {
      v3 = 171LL;
      goto LABEL_3;
    }
    if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      if ( IsInputMethodOverrideSet < 0 )
      {
        v3 = 174LL;
        goto LABEL_3;
      }
      v5 = SetInputMethodOverride(0LL);
      IsInputMethodOverrideSet = v5;
      if ( v5 >= 0 )
        IsInputMethodOverrideSet = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          165LL,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)(unsigned int)v5);
      if ( IsInputMethodOverrideSet < 0 )
      {
        v3 = 175LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
