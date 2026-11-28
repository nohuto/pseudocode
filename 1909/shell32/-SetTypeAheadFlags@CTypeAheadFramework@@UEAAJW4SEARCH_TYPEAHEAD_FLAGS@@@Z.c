/*
 * XREFs of ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z @ 0x1804DB160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::SetTypeAheadFlags(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 44) )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 60) != a2 )
  {
    *(_DWORD *)(a1 + 60) = a2;
    return CTypeAheadFramework::_InstantiateProviders((CTypeAheadFramework *)a1);
  }
  return result;
}
