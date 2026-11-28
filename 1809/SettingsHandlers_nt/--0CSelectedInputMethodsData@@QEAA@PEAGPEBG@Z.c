/*
 * XREFs of ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x180105D08
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180108EAC (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E6E8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::CSelectedInputMethodsData(
        CSelectedInputMethodsData *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  *(_BYTE *)this = 1;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  wcscpy_s((wchar_t *)this + 1, 0x105uLL, a2);
  *((_WORD *)this + 262) = 0;
  if ( a3 )
    wcscpy_s((wchar_t *)this + 262, 0x100uLL, a3);
  return this;
}
