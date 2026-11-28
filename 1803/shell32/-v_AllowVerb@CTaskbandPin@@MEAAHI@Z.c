/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x1803112C0
 * Callers:
 *     <none>
 * Callees:
 *     IsProcessAnExplorer @ 0x1801AD460 (IsProcessAnExplorer.c)
 */

__int64 __fastcall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  if ( a2 == 1 )
    return 1;
  v2 = IsProcessAnExplorer();
  v3 = 0;
  if ( v2 )
    return 1;
  return v3;
}
