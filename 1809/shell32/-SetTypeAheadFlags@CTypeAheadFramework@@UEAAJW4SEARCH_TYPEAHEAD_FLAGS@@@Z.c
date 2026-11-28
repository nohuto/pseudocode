/*
 * XREFs of ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x1804DA350
 * Callers:
 *     <none>
 * Callees:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x1804DA75C (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::SetTypeAheadFlags(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_BYTE *)(a1 + 44) == 0 ? 0x80004005 : 0;
  if ( *(_BYTE *)(a1 + 44) )
  {
    if ( *(_DWORD *)(a1 + 60) != a2 )
    {
      *(_DWORD *)(a1 + 60) = a2;
      return CTypeAheadFramework::_InstantiateProviders((CTypeAheadFramework *)a1);
    }
  }
  return result;
}
