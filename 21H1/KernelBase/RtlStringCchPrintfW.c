/*
 * XREFs of RtlStringCchPrintfW @ 0x180015E6C
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x18000DF34 (BasepOpenBaseObjectDirectory.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18000E0D4 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18000F2EC (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x18000F464 (BasepOpenLowBoxRootDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x18001286C (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180015D60 (_OpenMuiStringCache.c)
 *     BasepMoveFileDelayed @ 0x180086F08 (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800D4A70 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x180101F28 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x1801048D0 (OpenCommPort.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x18000F664 (RtlStringVPrintfWorkerW.c)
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
