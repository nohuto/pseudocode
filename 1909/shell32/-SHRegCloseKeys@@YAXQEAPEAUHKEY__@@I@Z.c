/*
 * XREFs of ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x1800048B8
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1800044B0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     SHOpenPropSheetW @ 0x1802879C0 (SHOpenPropSheetW.c)
 * Callees:
 *     <none>
 */

void __fastcall SHRegCloseKeys(HKEY *const a1, unsigned int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = a2;
    do
    {
      if ( *a1 )
      {
        RegCloseKey(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
}
