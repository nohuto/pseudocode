/*
 * XREFs of ??0?$shared_ptr@VCKeyboardLayoutData@@@std@@QEAA@$$T@Z @ 0x180105A84
 * Callers:
 *     ??0CKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ @ 0x180039A00 (--0CKeyboardLayoutSelection@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x180105974 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 */

_QWORD *__fastcall std::shared_ptr<CKeyboardLayoutData>::shared_ptr<CKeyboardLayoutData>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>(a1, 0LL);
  return a1;
}
