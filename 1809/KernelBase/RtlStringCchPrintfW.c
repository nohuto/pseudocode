/*
 * XREFs of RtlStringCchPrintfW @ 0x180015410
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x18001086C (BasepOpenBaseObjectDirectory.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x1800114D0 (BasepGetNamedObjectDirectoryForToken.c)
 *     LoadStringByReference @ 0x1800136A0 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x180015300 (_OpenMuiStringCache.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x180015E2C (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180016F08 (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180017084 (BasepOpenLowBoxRootDirectory.c)
 *     BasepMoveFileDelayed @ 0x180086FBC (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800CEAF0 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x1800F9EBC (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x1800FC840 (OpenCommPort.c)
 * Callees:
 *     <none>
 */

__int64 RtlStringCchPrintfW(wchar_t *Buffer, __int64 a2, const wchar_t *a3, ...)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(Buffer, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      Buffer[v5] = 0;
      return (unsigned int)-2147483643;
    }
    else if ( v6 == v5 )
    {
      Buffer[v5] = 0;
    }
  }
  return (unsigned int)v4;
}
