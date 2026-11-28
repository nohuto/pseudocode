/*
 * XREFs of ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800C1180
 * Callers:
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C0D08 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003D144 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801D7F34 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::WERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  __int64 SharedStringResource; // rax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset_0(a2, 0, sizeof(struct _WER_REPORT_INFORMATION));
  a2->dwSize = 2208;
  SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v8, 0x7D0u);
  if ( *(_QWORD *)(SharedStringResource + 24) >= 8uLL )
    SharedStringResource = *(_QWORD *)SharedStringResource;
  v4 = StringCchCopyW((wchar_t *)a2->wzFriendlyEventName, 0x80uLL, (wchar_t *)SharedStringResource);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v4 < 0 )
  {
    v5 = 325LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v8, 0x7D1u);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  v4 = StringCchCopyW((wchar_t *)a2->wzDescription, 0x200uLL, (wchar_t *)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v4 < 0 )
  {
    v5 = 326LL;
    goto LABEL_5;
  }
  return 0LL;
}
