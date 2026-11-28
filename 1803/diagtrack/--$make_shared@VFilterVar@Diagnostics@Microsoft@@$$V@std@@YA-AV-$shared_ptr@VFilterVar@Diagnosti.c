/*
 * XREFs of ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x18012AE28
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterVar,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x58uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::FilterVar>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::FilterVar::`vftable';
  v3[12] = 21;
  *((_QWORD *)v3 + 9) = 0LL;
  *((_QWORD *)v3 + 10) = 7LL;
  *((_WORD *)v3 + 28) = 0;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
