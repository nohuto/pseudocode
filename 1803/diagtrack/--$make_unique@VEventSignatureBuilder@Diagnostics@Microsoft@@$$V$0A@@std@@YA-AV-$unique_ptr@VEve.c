/*
 * XREFs of ??$make_unique@VEventSignatureBuilder@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801538F8
 * Callers:
 *     ?CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerInst@23@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@7@@Z @ 0x1801561A4 (-CreateEventSchemaObjects@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEBVETWTriggerIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x1800F8EA8 (-_Reallocate_exactly@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EventSignatureBuilder,,0>(_QWORD *a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // [rsp+48h] [rbp+10h]

  v5 = operator new(0x18uLL);
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  std::vector<unsigned char>::_Reallocate_exactly((__int64)v5, 0x190uLL, v2, v3, -2LL);
  *a1 = v5;
  return a1;
}
