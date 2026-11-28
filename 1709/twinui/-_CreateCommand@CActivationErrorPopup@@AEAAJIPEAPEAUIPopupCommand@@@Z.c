/*
 * XREFs of ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180175FB8
 * Callers:
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801767B4 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18016E69C (--$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18016EB80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CActivationErrorPopup::_CreateCommand(
        CActivationErrorPopup *this,
        unsigned int id,
        IPopupCommand **ppCommand)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v3; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v6; // rdi
  unsigned int v7; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *v9; // [rsp+28h] [rbp-28h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> v10; // [rsp+30h] [rbp-20h]
  IPopupCommandHandler *v11; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+28h] BYREF

  v12 = id;
  LODWORD(v9) = 0;
  *ppCommand = 0LL;
  v3 = 0LL;
  v10.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *)this;
  *(_QWORD *)&v10.gap8 = CActivationErrorPopup::OnCommand;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v5);
    v6[1] = v10;
    v6->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow_____ptr64_IPopupCommand_____ptr64____ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_a4fcff2c7a44012305f5a3a02439cbf5___1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::_vftable_;
    v6[2].__vftable = v9;
    v3 = v6;
    v11 = v6;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
           ppCommand,
           &v12,
           (IAppLayoutItem **)&v11);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v3 )
    v3->Release(v3);
  return v7;
}
