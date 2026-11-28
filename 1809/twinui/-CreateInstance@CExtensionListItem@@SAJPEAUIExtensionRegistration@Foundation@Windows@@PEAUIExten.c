/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18040B10C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040DCF0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x18040A234 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x18040E07C (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rbx
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rsi
  CExtensionListItem *v10; // rdi
  signed int v11; // edi

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x250uLL);
    v7 = CExtensionListItem::CExtensionListItem(v10);
    v9 = v7;
  }
  v11 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v11 = CExtensionListItem::_Initialize(v7, a1, a2);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v7)(
              v7,
              &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
              a4);
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v11;
}
