/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1800B5E7C
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B6158 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AACF0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1800B5670 (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rdi
  _OWORD *v6; // rbx
  __int64 v7; // xmm1_8
  struct IPopupCommand *v8; // rcx
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h]
  _BYTE v13[24]; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  struct IPopupCommand *v15; // [rsp+80h] [rbp+30h] BYREF

  DWORD2(v12) = 0;
  *a3 = 0LL;
  *(_QWORD *)&v12 = CAppCrusherPopup::InvokeCommand;
  *(_QWORD *)v13 = this;
  v11 = 10802;
  *(_OWORD *)&v13[8] = v12;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v4);
    v5 = (__int64)v6;
    v7 = *(_QWORD *)&v13[16];
    v6[1] = *(_OWORD *)v13;
    *(_QWORD *)v6 = &off_180407780;
    *((_QWORD *)v6 + 4) = v7;
    v6 = 0LL;
  }
  if ( v6 )
    operator delete(v6);
  v14 = v5;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(&v15, &v11, &v14);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v8 = v15;
  v9 = v15 == 0LL ? 0x8007000E : 0;
  if ( v15 )
  {
    v8 = 0LL;
    *a3 = v15;
  }
  if ( v8 )
    (*(void (__fastcall **)(struct IPopupCommand *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
