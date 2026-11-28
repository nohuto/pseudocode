/*
 * XREFs of ?_GetText@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x1802457D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetText(struct tagSTGMEDIUM *a1, unsigned __int16 *a2, int a3)
{
  const CHAR *v6; // rax

  v6 = (const CHAR *)GlobalLock(a1->hBitmap);
  if ( !v6 )
    return 2147500037LL;
  SHAnsiToUnicode(v6, a2, a3);
  GlobalUnlock(a1->hBitmap);
  return 0LL;
}
