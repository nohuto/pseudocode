/*
 * XREFs of ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x18020A494
 * Callers:
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1802097A4 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 */

MbaeHashCalculator *__fastcall MbaeHashCalculator::MbaeHashCalculator(
        MbaeHashCalculator *this,
        const unsigned __int16 *a2)
{
  MbaeHashCalculator *result; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids);
  StringCchCopyW((unsigned __int16 *)this + 1, 0x20uLL, (size_t *)L"SHA256");
  result = this;
  *((_WORD *)this + 32) = 0;
  return result;
}
