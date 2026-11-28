/*
 * XREFs of ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1800B5670
 * Callers:
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1800B5E7C (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x1800AACB4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  int v9; // edi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(v6);
    *((_DWORD *)v7 + 4) = v9;
    *v7 = &CAppCrusherPopupCommand::`vftable';
    v7[3] = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
