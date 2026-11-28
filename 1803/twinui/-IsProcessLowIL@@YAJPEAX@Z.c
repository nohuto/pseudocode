/*
 * XREFs of ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800E59A8
 * Callers:
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1800E5934 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetTokenIL @ 0x1803B088C (GetTokenIL.c)
 */

__int64 __fastcall IsProcessLowIL(void *a1)
{
  unsigned int v1; // edi
  signed int TokenIL; // ebx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v4 = 0;
  if ( OpenProcessToken(a1, 8u, &TokenHandle) || (TokenIL = ResultFromKnownLastError(), TokenIL >= 0) )
  {
    TokenIL = GetTokenIL(TokenHandle, &v4);
    CloseHandle(TokenHandle);
    v1 = v4;
  }
  if ( TokenIL >= 0 )
    return v1 >= 0x2000;
  return (unsigned int)TokenIL;
}
