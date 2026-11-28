/*
 * XREFs of ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A2D38
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x1800A3880 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV-$basic.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_1_::dtor$0 @ 0x1800A3EC5 (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007AFF4 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority(
        Microsoft::Diagnostics::WithFileIoPriority *this)
{
  HANDLE CurrentThread; // rax
  NTSTATUS v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( *(int *)this < 5 )
  {
    ThreadInformation = *(_DWORD *)this;
    CurrentThread = GetCurrentThread();
    v2 = NtSetInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WithFileIoPriority.h",
        (const char *)(unsigned int)v2);
  }
}
