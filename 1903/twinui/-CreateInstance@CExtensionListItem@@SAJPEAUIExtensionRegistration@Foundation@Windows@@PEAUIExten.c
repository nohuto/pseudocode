/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180425E74
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x180424FE8 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180428C98 (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        Windows::Foundation::IExtensionRegistration *pExtReg,
        IExtensionStateManager *pStateMgr,
        const _GUID *ppv,
        void **a4)
{
  CExtensionListItem *v7; // rax
  CExtensionListItem *v8; // rbx
  CExtensionListItem *v9; // rax
  CExtensionListItem *v10; // rdi
  int v11; // ebx

  *a4 = 0LL;
  v7 = (CExtensionListItem *)operator new(0x250uLL, &std::nothrow);
  v8 = v7;
  if ( v7
    && (memset_0(v7, 0, sizeof(CExtensionListItem)), CExtensionListItem::CExtensionListItem(v8), (v10 = v9) != 0LL) )
  {
    v11 = CExtensionListItem::_Initialize(v9, pExtReg, pStateMgr);
    if ( v11 >= 0 )
      v11 = v10->QueryInterface(v10, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, a4);
    v10->Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
