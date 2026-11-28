/*
 * XREFs of RtlStringCchPrintfW @ 0x18003ADAC
 * Callers:
 *     BasepGetNamedObjectDirectoryForToken @ 0x180015328 (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x18002A270 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x18003ACA0 (_OpenMuiStringCache.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x180057088 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x1800582A0 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180058418 (BasepOpenLowBoxRootDirectory.c)
 *     BasepOpenBaseObjectDirectory @ 0x180058518 (BasepOpenBaseObjectDirectory.c)
 *     BasepMoveFileDelayed @ 0x18008E4D8 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800F73D0 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x1801244B8 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x180126E60 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW_0 @ 0x18003AE04 (RtlStringVPrintfWorkerW_0.c)
 */

__int64 RtlStringCchPrintfW(_WORD *a1, __int64 a2, __int64 a3, ...)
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
    return (unsigned int)RtlStringVPrintfWorkerW_0(a1, a2, a3, a3, (__int64 *)va);
  }
  return (unsigned int)v3;
}
