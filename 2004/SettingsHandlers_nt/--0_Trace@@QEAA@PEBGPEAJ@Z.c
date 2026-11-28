/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801E12D0
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801E557C (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801E5798 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801E5928 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801E6090 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801D0A54 (WPP_SF_S.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const unsigned __int16 *a2, int *a3)
{
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      &WPP_02168e35910336fb39d6ae49ff648447_Traceguids,
      *((const WCHAR **)this + 1));
  return this;
}
