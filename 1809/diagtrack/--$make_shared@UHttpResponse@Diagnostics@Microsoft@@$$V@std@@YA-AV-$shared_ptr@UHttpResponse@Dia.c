/*
 * XREFs of ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800F4260
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@VHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@_NAEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180020998 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::HttpResponse,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x80uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>::`vftable';
  memset_0(v3 + 4, 0, 0x70uLL);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 7LL;
  *((_WORD *)v3 + 8) = 0;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_QWORD *)v3 + 9) = 15LL;
  *((_BYTE *)v3 + 48) = 0;
  v3[20] = 0;
  *((_QWORD *)v3 + 14) = 7LL;
  result = a1;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_WORD *)v3 + 44) = 0;
  v3[30] = 0;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
