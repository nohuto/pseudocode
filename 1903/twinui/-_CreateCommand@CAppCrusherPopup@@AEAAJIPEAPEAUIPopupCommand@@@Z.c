/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18012DFE0
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E2C8 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801206CC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18012D1DC (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(
        CAppCrusherPopup *this,
        unsigned int ppCommand,
        CAppCrusherPopupCommand **id)
{
  unsigned int v3; // edi
  __int128 v4; // xmm0
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v6; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *v7; // rbx
  IPopupCommandHandler *v8; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *v9; // xmm1_8
  unsigned int ida; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h]
  _BYTE v13[24]; // [rsp+38h] [rbp-18h]
  IPopupCommandHandler *v14; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CAppCrusherPopupCommand> spPopupCommand; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  *(_QWORD *)v13 = this;
  DWORD2(v12) = 0;
  *(_QWORD *)&v12 = CAppCrusherPopup::InvokeCommand;
  v4 = v12;
  ida = 10802;
  *id = 0LL;
  *(_OWORD *)&v13[8] = v4;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *)operator new(
                                                                                                    0x28uLL,
                                                                                                    &std::nothrow);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v6);
    v8 = v7;
    v9 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl **)&v13[16];
    v7[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler> *)v13;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupCommandHandler::___IPopupWindow___IPopupCommand____::DelegateInvokeHelper_IPopupCommandHandler__lambda_48927f6185bff82534a6d5aa4930330e___1_IPopupWindow___IPopupCommand___::_vftable_;
    v7[2].__vftable = v9;
  }
  v14 = v8;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
    &spPopupCommand,
    &ida,
    &v14);
  if ( v8 )
    v8->Release(v8);
  if ( spPopupCommand.ptr_ )
    *id = spPopupCommand.ptr_;
  else
    return (unsigned int)-2147024882;
  return v3;
}
