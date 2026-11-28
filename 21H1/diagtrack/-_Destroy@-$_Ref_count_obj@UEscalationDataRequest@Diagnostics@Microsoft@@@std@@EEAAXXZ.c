/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180275760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801B8B3C (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationDataRequest>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx
  Microsoft::Diagnostics::FileWrapStream *v2; // rcx

  v1 = a1 + 16;
  v2 = *(Microsoft::Diagnostics::FileWrapStream **)(a1 + 80);
  if ( v2 )
    Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(v1 + 56));
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)(v1 + 32));
  return std::wstring::_Tidy_deallocate(v1);
}
