/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270 (-SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z @ 0x69950D8A (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AAEJPBUWorkAreaWithDPI@@IPAPAUGridWorkspace@@@Z.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z @ 0x69D0D1A6 (-LooksTheSameToTheUser@DesktopData@@QBEJPBV1@_NPA_N@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<GridWorkspace [0]>(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (20 * (unsigned __int64)a2) >> 32 != 0 ? -1 : 20 * a2;
  v4 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v3;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}
