/*
 * XREFs of ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180237C14
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x180237B58 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180237D54 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x180238C9C (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
MbaeHashCalculator *__fastcall MbaeHashCalculator::`scalar deleting destructor'(MbaeHashCalculator *this)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids);
  MbaeHashCalculator::Cleanup(this);
  operator delete(this);
  return this;
}
