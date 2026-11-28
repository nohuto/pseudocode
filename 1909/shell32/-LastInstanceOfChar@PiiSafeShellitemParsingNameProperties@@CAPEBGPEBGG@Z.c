/*
 * XREFs of ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1801C8A34
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180102240 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(
        const unsigned __int16 *a1,
        __int16 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  const unsigned __int16 *i; // rcx

  v2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 )
  {
    for ( i = &a1[v3]; *i != a2; --i )
    {
      if ( !--v3 )
        return (const unsigned __int16 *)v2;
    }
    return i + 1;
  }
  return (const unsigned __int16 *)v2;
}
