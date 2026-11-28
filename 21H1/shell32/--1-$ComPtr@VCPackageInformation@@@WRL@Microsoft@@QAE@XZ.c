/*
 * XREFs of ??1?$ComPtr@VCPackageInformation@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA5
 * Callers:
 *     ??$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x698DD4E0 (--$MakeAndInitialize@VCPackageInformation@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknow.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0A80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformat.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CPackageInformation>::~ComPtr<CPackageInformation>(CPackageInformation **this)
{
  CPackageInformation *v1; // edx
  unsigned int (__stdcall *v2)(CPackageInformation *); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(CPackageInformation *))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CPackageInformation *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
