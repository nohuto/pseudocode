/*
 * XREFs of ?SHRegCloseKeys@@YAXQEAPEAUHKEY__@@I@Z @ 0x180237B8C
 * Callers:
 *     SHOpenPropSheetW @ 0x180237E00 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1803ABEC0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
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
