/*
 * XREFs of ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800F9F58
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FB810 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AppData,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0xA0uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::`vftable';
  memset_0(v3 + 4, 0, 0x90uLL);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 7LL;
  *((_WORD *)v3 + 8) = 0;
  *((_QWORD *)v3 + 9) = 7LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_WORD *)v3 + 24) = 0;
  *((_QWORD *)v3 + 13) = 7LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_WORD *)v3 + 40) = 0;
  *((_WORD *)v3 + 56) = 0;
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 19) = 7LL;
  result = a1;
  *((_QWORD *)v3 + 18) = 0LL;
  *((_WORD *)v3 + 64) = 0;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
