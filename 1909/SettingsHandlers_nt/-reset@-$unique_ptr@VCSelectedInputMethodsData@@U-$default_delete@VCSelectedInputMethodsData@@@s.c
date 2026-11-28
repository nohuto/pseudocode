/*
 * XREFs of ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z @ 0x1801252F0
 * Callers:
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180124A8C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall std::unique_ptr<CSelectedInputMethodsData>::reset(
        CSelectedInputMethodsData **a1,
        CSelectedInputMethodsData *a2)
{
  CSelectedInputMethodsData *v4; // rcx
  CSelectedInputMethodsData *result; // rax

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      result = CSelectedInputMethodsData::`scalar deleting destructor'(v4);
    *a1 = a2;
  }
  return result;
}
