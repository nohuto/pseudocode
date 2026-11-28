/*
 * XREFs of ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802ABCA8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AC1BC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013C340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802B0A34 (--0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
        __int64 *a1,
        unsigned int *a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CTileActivateBehavior::CTileActivateBehavior(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
