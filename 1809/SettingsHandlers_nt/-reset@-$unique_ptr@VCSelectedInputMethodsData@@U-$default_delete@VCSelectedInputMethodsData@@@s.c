/*
 * XREFs of ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z @ 0x180109704
 * Callers:
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180108EAC (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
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
