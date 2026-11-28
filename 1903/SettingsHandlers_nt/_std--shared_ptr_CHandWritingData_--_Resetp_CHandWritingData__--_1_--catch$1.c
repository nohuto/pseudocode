/*
 * XREFs of _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$1 @ 0x18013CD3C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18013DB18 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  CJapaneseIMEData *v2; // rcx

  v2 = *(CJapaneseIMEData **)(a2 + 72);
  if ( v2 )
    CJapaneseIMEData::`scalar deleting destructor'(v2, a2);
  throw;
}
