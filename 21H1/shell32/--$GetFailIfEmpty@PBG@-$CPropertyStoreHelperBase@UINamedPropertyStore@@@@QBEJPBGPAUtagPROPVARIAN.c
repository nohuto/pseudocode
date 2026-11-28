/*
 * XREFs of ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x69A39D81
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     ??$GetBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x69A59538 (--$GetBoolean@PBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z.c)
 *     ??$GetKnownObjectFromStream@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_GUID@@IABU1@PAPAX@Z @ 0x69B68196 (--$GetKnownObjectFromStream@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPBQBU_.c)
 *     ??$GetBoolean@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z @ 0x69B88D8F (--$GetBoolean@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x69B88E3D (--$GetUInt32@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
        _DWORD *this,
        unsigned int a2,
        _WORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _WORD *))(*(_DWORD *)*this + 12))(
             *(_DWORD *)(*(_DWORD *)*this + 12),
             *this,
             a2,
             a3);
  if ( result >= 0 && !*a3 )
    return -2147023728;
  return result;
}
