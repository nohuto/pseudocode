/*
 * XREFs of ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x180007120 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x18000A268 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterHDROP(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  int v7; // ebx
  int DefaultEffect; // eax
  unsigned int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-18h]

  v7 = a4 & 3;
  DefaultEffect = 0;
  if ( a6 )
  {
    v13 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, a4 & 3);
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v7, a4, v13);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v7, DefaultEffect, 1u, 2u, 0, v14, a7);
  return 0LL;
}
