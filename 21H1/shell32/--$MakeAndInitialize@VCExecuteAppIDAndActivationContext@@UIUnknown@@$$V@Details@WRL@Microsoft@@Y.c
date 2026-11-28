/*
 * XREFs of ??$MakeAndInitialize@VCExecuteAppIDAndActivationContext@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD96EF
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BD9970 (-CreateInstance@-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UAG.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QAE@XZ @ 0x69BD9765 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@@WRL@Microsof.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD9C70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_69BD9C70.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CExecuteAppIDAndActivationContext,IUnknown,>(_DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = operator new(0x54u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase>(v2);
  *v3 = &CExecuteAppIDAndActivationContext::`vftable'{for `IExecuteCommand'};
  v3[1] = &CExecuteAppIDAndActivationContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  v3[2] = &CExecuteAppIDAndActivationContext::`vftable'{for `IObjectWithSelection'};
  v3[3] = &CExecuteAppIDAndActivationContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  v4 = CExecuteAppIDAndActivationContext::`vftable'{for `IExecuteCommand'}(
         v3,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         (int)this);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v3 + 8))(*(_DWORD *)(*v3 + 8), v3);
  return v4;
}
