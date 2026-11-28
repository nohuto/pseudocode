/*
 * XREFs of ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180237AC8
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1802377EC (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 */

// Hidden C++ exception states: #wind=2
MbaeHardwareIdGeneratorBase *__fastcall MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        const HSTRING__ *a2)
{
  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids, a2);
  return this;
}
