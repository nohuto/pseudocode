/*
 * XREFs of ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRowsetEvents@@@Z @ 0x69AA6F51
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@@123@ABU_GUID@@PAPAX@Z @ 0x69AA6CD0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRowsetEvents@@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AA90B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@@D.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi
  void *v5; // ecx

  *this = 0;
  v2 = operator new(0xCu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  v2[2] = 1;
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRowsetEvents>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v3 = &CDummyRowsetListener::`vftable';
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRowsetEvents>>(
         v3,
         this);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler>::Release(v3);
  return v4;
}
