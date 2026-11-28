/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellFolder@@@WRL@Microsoft@@QAE@XZ @ 0x69AEED23
 * Callers:
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YGJPAPAVCUsersLibrariesFolderUI@@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AEECB7 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ??$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellItem@@@Z @ 0x69CA3721 (--$MakeAndInitialize@VCLocationFolderUI@@UIShellFolder@@AAPBU_ITEMIDLIST_ABSOLUTE@@AAPAUIShellIt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellFolder>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
