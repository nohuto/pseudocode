/*
 * XREFs of ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x1801FBA04
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1801FB770 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801D2974 (WPP_SF_S.c)
 */

// Hidden C++ exception states: #wind=2
MbaeHardwareIdGeneratorBase *__fastcall MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        const WCHAR *a2)
{
  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids, a2);
  return this;
}
