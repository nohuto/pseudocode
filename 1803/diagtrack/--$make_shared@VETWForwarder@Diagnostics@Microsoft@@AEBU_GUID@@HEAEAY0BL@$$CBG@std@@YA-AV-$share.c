/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BL@$$CBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800D9810
 * Callers:
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9948 (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9CB0 (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800DA020 (--$-0AEBU_GUID@@HEAEAY0BL@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const (&)[27]>(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 v7; // rax
  int v9; // [rsp+58h] [rbp+10h]

  v9 = (unsigned int)operator new(0xA0uLL);
  v7 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         v9,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_winLogonProviderGuid,
         a3,
         a4,
         L"Microsoft-Windows-Winlogon");
  *a1 = v7 + 16;
  a1[1] = v7;
  return a1;
}
