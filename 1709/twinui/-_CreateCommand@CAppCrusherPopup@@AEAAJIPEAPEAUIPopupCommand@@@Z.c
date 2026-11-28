/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18017A34C
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18017A6A4 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18016EB80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180179C1C (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(
        CAppCrusherPopup *this,
        unsigned int ppCommand,
        CAppCrusherPopupCommand **id)
{
  IPopupCommandHandler *v3; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *v7; // xmm1_8
  CAppCrusherPopupCommand *ptr; // rcx
  unsigned int v9; // ebx
  unsigned int ida; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h]
  _BYTE v13[24]; // [rsp+38h] [rbp-18h]
  IPopupCommandHandler *v14; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CAppCrusherPopupCommand> spPopupCommand; // [rsp+80h] [rbp+30h] BYREF

  DWORD2(v12) = 0;
  *id = 0LL;
  *(_QWORD *)&v12 = CAppCrusherPopup::InvokeCommand;
  v3 = 0LL;
  *(_QWORD *)v13 = this;
  ida = 10802;
  *(_OWORD *)&v13[8] = v12;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v5);
    v3 = v6;
    v7 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl **)&v13[16];
    v6[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *)v13;
    v6->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow_____ptr64_IPopupCommand_____ptr64____ptr64_::DelegateInvokeHelper_IPopupCommandHandler__lambda_a4fcff2c7a44012305f5a3a02439cbf5___1_IPopupWindow_____ptr64_IPopupCommand_____ptr64_::_vftable_;
    v6[2].__vftable = v7;
  }
  v14 = v3;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
    &spPopupCommand,
    &ida,
    &v14);
  if ( v3 )
    v3->Release(v3);
  ptr = spPopupCommand.ptr_;
  v9 = spPopupCommand.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spPopupCommand.ptr_ )
  {
    ptr = 0LL;
    *id = spPopupCommand.ptr_;
  }
  if ( ptr )
    ptr->Release(ptr);
  return v9;
}
