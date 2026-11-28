/*
 * XREFs of ??$make_shared@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastLogonTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800D6C78
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800D72FC (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9CB0 (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::LastLogonTimeMetadata,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x58uLL);
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata>::`vftable';
  Microsoft::Diagnostics::LastLogonTimeMetadata::LastLogonTimeMetadata((Microsoft::Diagnostics::LastLogonTimeMetadata *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
