/*
 * XREFs of ??$?4VCImmersiveContextMenuOwnerDrawHelper@@@?$ComPtr@UIImmersiveContextMenuOwnerDrawHelper@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@@Z @ 0x698C137A
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z @ 0x69B37E7E (-RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z.c)
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<IImmersiveContextMenuOwnerDrawHelper>::operator=<CImmersiveContextMenuOwnerDrawHelper>(
        int *this,
        int *a2)
{
  int v3; // edx
  int v4; // eax

  v3 = *a2;
  *a2 = 0;
  v4 = *this;
  *this = v3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return this;
}
