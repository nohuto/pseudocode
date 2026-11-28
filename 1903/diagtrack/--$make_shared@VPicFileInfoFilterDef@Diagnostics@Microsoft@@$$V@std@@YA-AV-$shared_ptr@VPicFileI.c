/*
 * XREFs of ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165910
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165EAC (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D9CC (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::PicFileInfoFilterDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x90uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::SnapTraceActionDef>::`vftable';
  Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef((Microsoft::Diagnostics::FileInfoFilterDef *)(v3 + 4));
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::PicFileInfoFilterDef::`vftable';
  result = a1;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
