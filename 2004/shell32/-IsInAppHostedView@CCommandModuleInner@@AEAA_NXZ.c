/*
 * XREFs of ?IsInAppHostedView@CCommandModuleInner@@AEAA_NXZ @ 0x1800C357C
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C252C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800F503C (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CCommandModuleInner::IsInAppHostedView(IUnknown **this)
{
  bool v2; // di
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[27],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v5) >= 0 )
  {
    v2 = (v5 & 0x4000) != 0;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  return v2;
}
