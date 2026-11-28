/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x69BCEFA4
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Z @ 0x69BCF1EE (--$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows.c)
 *     ?QueryInterface@CApplicationUsage@@UAGJABU_GUID@@PAPAX@Z @ 0x69BCFA70 (-QueryInterface@CApplicationUsage@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BCF804 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIApplicationUsage@App.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>>(
        void *a1,
        int a2,
        _DWORD *a3)
{
  int v5; // ecx
  int CanCastTo; // ebx
  const GUID *v8; // [esp+0h] [ebp-Ch]
  const GUID *v9; // [esp+0h] [ebp-Ch]
  const GUID *v10; // [esp+4h] [ebp-8h]
  const GUID *v11; // [esp+4h] [ebp-8h]

  *a3 = 0;
  if ( InlineIsEqualGUID(v8, v10) || InlineIsEqualGUID(v9, v11) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return CanCastTo;
  }
}
