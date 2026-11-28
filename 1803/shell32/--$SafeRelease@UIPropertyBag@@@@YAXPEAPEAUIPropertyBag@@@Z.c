/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x180019F20 (--1CImageData@@EEAA@XZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800503B8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x180067750 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180067804 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x18006DFF0 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18006EDD0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180075130 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180075670 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18007646C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800B57B0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800C499C (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18019EDD4 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     GetFolderType @ 0x1801A1BA8 (GetFolderType.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x1802011C8 (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rdx
  unsigned int (__fastcall *v2)(CCallbackPropertyBag *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      v2(v1);
  }
}
