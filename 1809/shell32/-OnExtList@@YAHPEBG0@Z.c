/*
 * XREFs of ?OnExtList@@YAHPEBG0@Z @ 0x1800A2CFC
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18006F184 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180202B30 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OnExtList(LPCWSTR lpString2, LPCWSTR lpString1)
{
  LPCWSTR v3; // rbx
  __int64 v4; // rax

  v3 = lpString2;
  if ( !*lpString2 )
    return 0LL;
  while ( lstrcmpiW(lpString1, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return 0LL;
  }
  return 1LL;
}
