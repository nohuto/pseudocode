/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E5C
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOptions@wilpatch@@@Z @ 0x180013234 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEB_WW4RemoveDirectoryOpt.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory_::_1_::dtor$3 @ 0x180013655 (_Microsoft--Diagnostics--Utils--FileSystem--RecursivelyDeleteDirectory_--_1_--dtor$3.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180025758 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E500 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::CopyFiles_::_1_::dtor$3 @ 0x18010F061 (_Microsoft--Diagnostics--Utils--FileSystem--CopyFiles_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return FindClose(v1);
  return result;
}
