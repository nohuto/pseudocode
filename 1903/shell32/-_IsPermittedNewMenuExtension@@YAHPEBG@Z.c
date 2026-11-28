/*
 * XREFs of ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1804A4650
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049EA4C (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A3AE8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsPermittedNewMenuExtension(LPCWSTR pszStr1)
{
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  int v5; // ebp

  if ( *pszStr1 == 46 )
    return 1LL;
  v3 = 0;
  v4 = (LPCWSTR *)&off_1805B0710;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( !StrCmpICW(pszStr1, *v4) )
      v3 = 1;
    v5 = 1;
    ++v4;
  }
  while ( !v3 );
  return v3;
}
