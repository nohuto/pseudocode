/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801F4294
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008AA74 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F6FD0 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F8328 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801F85B8 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_S @ 0x1801E3ECC (WPP_SF_S.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const HSTRING__ *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_d140f3cb084e3e5e860b092f1f8840d6_Traceguids, a2);
  return this;
}
