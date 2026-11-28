/*
 * XREFs of ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x18020A554
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x18020A498 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x18020A694 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x18020B5CC (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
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
