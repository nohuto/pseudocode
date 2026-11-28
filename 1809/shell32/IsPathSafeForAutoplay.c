/*
 * XREFs of IsPathSafeForAutoplay @ 0x18011EDD8
 * Callers:
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x18026BCE0 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18026C738 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x18041D0DC (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPathSafeForAutoplay(LPCWSTR lpFileName)
{
  DWORD FileAttributesW; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( !PathIsUNCW(lpFileName) )
  {
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 || (FileAttributesW & 0x400) == 0 )
      return 1;
  }
  return result;
}
