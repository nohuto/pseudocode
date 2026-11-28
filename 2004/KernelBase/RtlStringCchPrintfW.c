/*
 * XREFs of RtlStringCchPrintfW @ 0x180015F5C
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x18000DFF4 (BasepOpenBaseObjectDirectory.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18000E194 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18000F3AC (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18000F524 (BasepOpenLowBoxRootDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x18001292C (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x1800152B0 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180015E50 (_OpenMuiStringCache.c)
 *     BasepMoveFileDelayed @ 0x1800874F8 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800D4A90 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180101F88 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x180104930 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x18000F724 (RtlStringVPrintfWorkerW.c)
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  int v3; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)RtlStringVPrintfWorkerW(a1, a2, (__int64)a3, a3, va);
  }
  return (unsigned int)v3;
}
