/*
 * XREFs of ??$MakeAndInitialize@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69AF7FD6
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AF82A0 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@@WRL@Microsoft@@QAE@XZ @ 0x698A8D8A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIControlPanelVisibilityCondition@@@WR.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVisibilityCondition@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x698A8DC0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlP.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition,IUnknown,>(
        _DWORD *this)
{
  _DWORD *v2; // eax
  void *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0xCu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IControlPanelVisibilityCondition>(v2);
  *(_DWORD *)v3 = &CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::`vftable';
  v4 = CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::`vftable'(
         v3,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         (int)this);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
