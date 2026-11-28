/*
 * XREFs of ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180226ACC
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z @ 0x1800749BC (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802284F4 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1802271BC (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x180228368 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 */

__int64 __fastcall CheckAndResetOverrideInputMethod(LPCWCH lpString1)
{
  int InputMethodOverride; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(String2, 0, 0x20AuLL);
  InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(261, (unsigned __int16 *)String2);
  if ( InputMethodOverride >= 0 && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
  {
    InputMethodOverride = SetDefaultInputMethodAccordingToUserList();
    if ( InputMethodOverride >= 0 )
      return (unsigned int)SetInputMethodOverride(0LL);
  }
  return (unsigned int)InputMethodOverride;
}
