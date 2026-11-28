/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UEscalationDataRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180257BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CB5AC (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationDataRequest>::_Destroy(
        __int64 a1,
        unsigned int a2)
{
  __int64 v2; // rbx
  InflateStream **v3; // rcx
  char *v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v2 = a1 + 16;
  v3 = *(InflateStream ***)(a1 + 80);
  if ( v3 )
    Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v3, a2);
  v4 = *(char **)(v2 + 56);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = *(std::_Ref_count_base **)(v2 + 40);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return std::wstring::_Tidy_deallocate(v2);
}
