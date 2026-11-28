/*
 * XREFs of ??1CAceList@@QAE@XZ @ 0x6991A08E
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ??_GCAceList@@QAEPAXI@Z @ 0x699702B7 (--_GCAceList@@QAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CAceList::~CAceList(HDPA *this)
{
  HDPA *v2; // edi
  struct _DPA *v3; // eax

  if ( *this )
  {
    DPA_DestroyCallback(*this, (PFNDAENUMCALLBACK)DPA_DeleteCB<CAce>, 0);
    *this = 0;
  }
  v2 = this + 1;
  if ( this[1] )
  {
    DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CAce>, 0);
    *v2 = 0;
  }
  v3 = this[2];
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_DeleteCB<CAce>, 0);
    this[2] = 0;
  }
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(this + 1);
  if ( *this )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(this);
}
