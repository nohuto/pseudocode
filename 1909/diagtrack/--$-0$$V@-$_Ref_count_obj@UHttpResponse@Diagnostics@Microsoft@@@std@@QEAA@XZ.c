/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800E6720
 * Callers:
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1800E6F90 (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 * Callees:
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800037F0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>(
        __int64 a1)
{
  __int64 v2; // rdx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0xA0uLL);
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(a1 + 16));
  *(_QWORD *)(a1 + 72) = 15LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(a1 + 88));
  *(_QWORD *)(a1 + 120) = v2;
  *(_QWORD *)(a1 + 128) = v2;
  *(_DWORD *)(a1 + 136) = v2;
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(a1 + 144));
  return a1;
}
