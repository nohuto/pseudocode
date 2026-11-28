/*
 * XREFs of ?FailFast_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1801CE5B0
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801D0CDC (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180130554 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

bool wil::details::in1diag3::FailFast_HrIfMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        bool condition,
        const char *formatString,
        ...)
{
  const char *v7; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, formatString);
  if ( condition )
  {
    wil::details::ReportFailure_HrMsg(
      callerReturnAddress,
      lineNumber,
      fileName,
      hr,
      v7,
      retaddr,
      FailFast,
      (HRESULT)hr,
      formatString,
      va);
    __debugbreak();
  }
  return 0;
}
