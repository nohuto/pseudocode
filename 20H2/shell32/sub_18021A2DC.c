/*
 * XREFs of sub_18021A2DC @ 0x18021A2DC
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021A2DC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d

  v3 = 0;
  v4 = -2147467259;
  if ( a1 )
  {
    LOBYTE(v3) = (_DWORD)a3 == 0;
    return (unsigned int)IUnknown_EnableModeless(a2, v3, a3, 2147500037LL);
  }
  return v4;
}
