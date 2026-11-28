/*
 * XREFs of ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18011BE50
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18011B5B0 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     _lambda_a29a708b70416150d1113c361347d9b7_::operator() @ 0x180174F08 (_lambda_a29a708b70416150d1113c361347d9b7_--operator().c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18011BF60 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(
        __int64 a1,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  const struct Microsoft::Diagnostics::UploadWorkDefinition *v7; // [rsp+48h] [rbp-20h]

  v6 = a1;
  v7 = a2;
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)a1,
    a2);
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_WORD *)(a1 + 88) = 0;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    a1 + 48,
    1,
    0,
    0,
    0LL);
  v5 = *(_OWORD *)&off_1802D0600;
  *(_BYTE *)(a1 + 120) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  v5 = *(_OWORD *)&off_1802D0610;
  *(_BYTE *)(a1 + 121) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  std::wstring::_Tidy_deallocate((__int64)a2 + 8);
  return a1;
}
