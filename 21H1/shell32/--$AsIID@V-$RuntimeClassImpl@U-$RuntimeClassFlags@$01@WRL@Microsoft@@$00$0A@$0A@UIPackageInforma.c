/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@123@ABU_GUID@@PAPAX@Z @ 0x698DD567
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x698DD550 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>>(
        char *this,
        char **a2)
{
  int v3; // edi
  int v5; // eax
  const GUID *v6; // [esp+0h] [ebp-10h]
  const GUID *v7; // [esp+0h] [ebp-10h]
  const GUID *v8; // [esp+0h] [ebp-10h]
  const GUID *v9; // [esp+4h] [ebp-Ch]
  const GUID *v10; // [esp+4h] [ebp-Ch]
  const GUID *v11; // [esp+4h] [ebp-Ch]

  v3 = 0;
  *a2 = 0;
  if ( !InlineIsEqualGUID(v6, v9) )
  {
    if ( InlineIsEqualGUID(v7, v10) )
    {
      *a2 = this;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, v11) )
      {
        this += 4;
        v5 = 0;
        *a2 = this;
      }
      else
      {
        v5 = -2147467262;
        this = 0;
      }
      v3 = v5;
      if ( v5 < 0 )
        return v3;
    }
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return v3;
  }
  *a2 = this;
  (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
  return 0;
}
