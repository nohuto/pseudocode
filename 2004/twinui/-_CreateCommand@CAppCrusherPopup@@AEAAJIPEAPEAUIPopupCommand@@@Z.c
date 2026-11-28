/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18012DBD4
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012DEC0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180120484 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18012CDEC (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  unsigned int v3; // edi
  __int128 v4; // xmm0
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // xmm1_8
  int v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h]
  _BYTE v13[24]; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  struct IPopupCommand *v15; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  *(_QWORD *)v13 = this;
  DWORD2(v12) = 0;
  *(_QWORD *)&v12 = CAppCrusherPopup::InvokeCommand;
  v4 = v12;
  v11 = 10802;
  *a3 = 0LL;
  *(_OWORD *)&v13[8] = v4;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v6);
    v8 = (__int64)v7;
    v9 = *(_QWORD *)&v13[16];
    *((_OWORD *)v7 + 1) = *(_OWORD *)v13;
    *v7 = &off_18044C7C8;
    v7[4] = v9;
  }
  v14 = v8;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(&v15, &v11, &v14);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v15 )
    *a3 = v15;
  else
    return (unsigned int)-2147024882;
  return v3;
}
