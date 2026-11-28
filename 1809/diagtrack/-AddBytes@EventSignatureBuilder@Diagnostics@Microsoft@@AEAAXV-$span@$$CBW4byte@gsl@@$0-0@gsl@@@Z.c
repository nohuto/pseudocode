/*
 * XREFs of ?AddBytes@EventSignatureBuilder@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A6914
 * Callers:
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6D24 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801A6DA0 (-AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801A6E3C (-AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121730 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddBytes(_QWORD *a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  __int128 v3; // xmm0
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_BYTE *)a1[1];
  *((_QWORD *)&v5 + 1) = *a2;
  *(_QWORD *)&v5 = a2;
  v3 = v5;
  v5 = (unsigned __int64)a2;
  v6 = v3;
  return std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>,void>(
           a1,
           &v7,
           v2,
           &v5,
           &v6);
}
