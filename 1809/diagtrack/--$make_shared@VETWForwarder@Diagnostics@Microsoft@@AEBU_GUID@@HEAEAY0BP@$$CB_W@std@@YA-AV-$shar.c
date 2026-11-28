/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x180102380
 * Callers:
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102418 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102880 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x1801017C0 (--$-0AEBU_GUID@@HEAEAY0BL@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  __int64 v7; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v9 = operator new(0xA0uLL);
  v7 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         (__int64)v9,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
         a3,
         a4,
         (__int64)L"Microsoft-Windows-Kernel-Power");
  *a1 = v7 + 16;
  a1[1] = v7;
  return a1;
}
