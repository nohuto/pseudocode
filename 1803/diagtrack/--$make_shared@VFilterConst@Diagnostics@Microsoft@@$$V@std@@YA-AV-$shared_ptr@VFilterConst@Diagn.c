/*
 * XREFs of ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x18012ACA4
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterConst,>(_QWORD *a1)
{
  _DWORD *v2; // rsi
  _QWORD *result; // rax

  v2 = operator new(0x68uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterConst>::`vftable';
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::FilterConst::`vftable';
  v2[12] = 22;
  memset_0(v2 + 16, 0, 0x20uLL);
  result = a1;
  *((_QWORD *)v2 + 10) = 0LL;
  *((_QWORD *)v2 + 11) = 7LL;
  *((_WORD *)v2 + 32) = 0;
  *((_BYTE *)v2 + 96) = 0;
  *a1 = v2 + 4;
  a1[1] = v2;
  return result;
}
