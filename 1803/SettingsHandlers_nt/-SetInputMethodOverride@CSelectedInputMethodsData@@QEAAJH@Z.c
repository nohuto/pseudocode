/*
 * XREFs of ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x18022860C
 * Callers:
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18003A474 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180228250 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

signed int __fastcall CSelectedInputMethodsData::SetInputMethodOverride(CSelectedInputMethodsData *this, int a2)
{
  signed int result; // eax
  _BYTE v5[512]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v6[528]; // [rsp+220h] [rbp-228h] BYREF

  memset_0(v5, 0, 0x408uLL);
  result = CSelectedInputMethodsData::GetInputMethod((__int64)this, a2, 0, (__int64)v5);
  if ( result >= 0 )
  {
    result = SetInputMethodOverride(v6);
    if ( result >= 0 )
    {
      if ( (unsigned int)SetDefaultLayoutOrTip(v6, 0LL) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
