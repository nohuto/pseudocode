/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1803D1284
 * Callers:
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1803D60D0 (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x180056448 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        void *callerReturnAddress,
        unsigned int err,
        const char *a3,
        const char *lineNumber)
{
  unsigned int v4; // ebx
  const char *v6; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)lineNumber;
  wil::details::ReportFailure_Win32(
    callerReturnAddress,
    0xE9u,
    "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
    lineNumber,
    v6,
    retaddr,
    Log,
    (signed int)lineNumber);
  return v4;
}
