/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0
 * Callers:
 *     ??1CImageData@@EAE@XZ @ 0x698A5FD2 (--1CImageData@@EAE@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AAEJXZ @ 0x698AF449 (-_RefreshButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ??1CDUIViewFrame@@EAE@XZ @ 0x698B17D7 (--1CDUIViewFrame@@EAE@XZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698B7620 (-SetSite@CProperTreeModuleInner@@UAGJPAUIUnknown@@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 *     ??_ECCommandModuleSite@@EAEPAXI@Z @ 0x698E4E80 (--_ECCommandModuleSite@@EAEPAXI@Z.c)
 *     ?SetSite@CDUISizerElement@@UAGJPAUIUnknown@@@Z @ 0x698EBDA0 (-SetSite@CDUISizerElement@@UAGJPAUIUnknown@@@Z.c)
 *     ??1CTravelEntry@@IAE@XZ @ 0x698FEADC (--1CTravelEntry@@IAE@XZ.c)
 *     ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757 (--1CDefFolderMenu@@EAE@XZ.c)
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 *     ?CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z @ 0x69A59775 (-CachedIsOfflineAvailable@@YGHPAUIShellItem2@@PAUIPropertyBag@@@Z.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     ??1CFolderCustomize@@AAE@XZ @ 0x69AAD5C2 (--1CFolderCustomize@@AAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CCallbackPropertyBag@@UAGKXZ @ 0x698BA8E0 (-Release@CCallbackPropertyBag@@UAGKXZ.c)
 */

void __thiscall SafeRelease<IPropertyBag>(CCallbackPropertyBag **this)
{
  CCallbackPropertyBag *v1; // edx
  signed __int32 (__stdcall *v2)(CCallbackPropertyBag *); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(signed __int32 (__stdcall **)(CCallbackPropertyBag *))(*(_DWORD *)v1 + 8);
    if ( v2 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CCallbackPropertyBag *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
