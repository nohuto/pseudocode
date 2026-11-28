/*
 * XREFs of ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180517F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetAttributesOf(
        CDelegateFolderBaseNoUI *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx
  __int64 v5; // r8

  v4 = *a4;
  if ( a2 && (a2 != 1 || a3 && *a3 && **(_WORD **)a3) )
  {
    v5 = a2;
    do
    {
      v4 &= *a4 & 0x20000004;
      --v5;
    }
    while ( v5 );
  }
  else
  {
    v4 &= 0x20000004u;
  }
  *a4 = v4;
  return 0LL;
}
