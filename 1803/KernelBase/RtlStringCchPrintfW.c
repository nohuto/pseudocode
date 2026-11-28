/*
 * XREFs of RtlStringCchPrintfW @ 0x18001C388
 * Callers:
 *     BasepOpenBaseObjectDirectory @ 0x1800062A8 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180006430 (BasepOpenLowBoxRootDirectory.c)
 *     LoadStringByReference @ 0x18001A390 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x18001C250 (_OpenMuiStringCache.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x18001CC60 (BasepGetNamedObjectDirectoryForToken.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18001DD90 (BasepCreateLowBoxObjectDirectories.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18001F22C (BasepOpenShadowRpcControlDirectory.c)
 *     BasepMoveFileDelayed @ 0x1800A64AC (BasepMoveFileDelayed.c)
 *     NotifyRedirectedStringChange @ 0x1800B7670 (NotifyRedirectedStringChange.c)
 *     BasepCreateBnoIsolationSymbolicLinks @ 0x1800E3494 (BasepCreateBnoIsolationSymbolicLinks.c)
 *     OpenCommPort @ 0x1800E5AF0 (OpenCommPort.c)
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
