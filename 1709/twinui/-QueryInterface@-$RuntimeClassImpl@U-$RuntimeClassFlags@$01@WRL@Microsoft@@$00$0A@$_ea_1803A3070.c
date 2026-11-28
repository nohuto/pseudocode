/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A3070
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B620 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B620.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B630 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B630.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B640 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18010B640.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommand@@UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801DC2A0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase> *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  void **v4; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite> *v5; // r9
  const _GUID *v6; // r10
  __int64 v7; // r8
  void (*AddRef)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    AddRef = (void (*)(void))v5->AddRef;
    goto LABEL_6;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::CanCastToHelper<0>(
              v5,
              v6,
              v4,
              (bool *)v5) >= 0 )
  {
    AddRef = *(void (**)(void))(**(_QWORD **)v7 + 8LL);
LABEL_6:
    AddRef();
    return v3;
  }
  return (unsigned int)-2147467262;
}
