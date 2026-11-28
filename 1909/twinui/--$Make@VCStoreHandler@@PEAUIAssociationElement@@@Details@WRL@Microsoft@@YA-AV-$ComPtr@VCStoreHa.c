/*
 * XREFs of ??$Make@VCStoreHandler@@PEAUIAssociationElement@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoreHandler@@@12@$$QEAPEAUIAssociationElement@@@Z @ 0x18026965C
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027121C (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008ADB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z @ 0x180269E24 (--0CStoreHandler@@QEAA@PEAUIAssociationElement@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(
        __int64 *a1,
        struct IAssociationElement **a2)
{
  CStoreHandler *v4; // rax
  volatile int *v5; // rdx
  CStoreHandler *v6; // rdi

  *a1 = 0LL;
  v4 = (CStoreHandler *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CStoreHandler::CStoreHandler(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
