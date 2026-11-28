/*
 * XREFs of _std::_Uninit_move_CbsLanguageFeature_____ptr64_CbsLanguageFeature_____ptr64_std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch$0 @ 0x1801610D7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x180162980 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::_Uninit_move_CbsLanguageFeature_____ptr64_CbsLanguageFeature_____ptr64_std::allocator_CbsLanguageFeature__CbsLanguageFeature__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  CbsLanguageFeature *i; // rbx

  for ( i = *(CbsLanguageFeature **)(a2 + 88);
        i != *(CbsLanguageFeature **)(a2 + 80);
        i = (CbsLanguageFeature *)((char *)i + 48) )
  {
    CbsLanguageFeature::`scalar deleting destructor'(i, a2);
  }
  throw;
}
