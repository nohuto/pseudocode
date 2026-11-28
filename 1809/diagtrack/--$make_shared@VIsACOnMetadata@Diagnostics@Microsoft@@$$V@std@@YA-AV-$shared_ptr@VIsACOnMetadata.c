/*
 * XREFs of ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE518
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800FEE78 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801000C0 (-Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::IsACOnMetadata,>(_QWORD *a1)
{
  _DWORD *v2; // rdi
  _QWORD *result; // rax

  v2 = operator new(0x28uLL);
  v2[2] = 1;
  v2[3] = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
  *((_QWORD *)v2 + 2) = &Microsoft::Diagnostics::IsACOnMetadata::`vftable';
  *((_BYTE *)v2 + 28) = 0;
  *((_BYTE *)v2 + 32) = 127;
  v2[6] = 13;
  Microsoft::Diagnostics::IsACOnMetadata::Update((Microsoft::Diagnostics::IsACOnMetadata *)(v2 + 4));
  *a1 = v2 + 4;
  result = a1;
  a1[1] = v2;
  return result;
}
