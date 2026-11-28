/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802122E8
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180218048 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x180210E30 (--0CExtensionListItem@@QEAA@XZ.c)
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x18021850C (-_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtens.c)
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rdi
  CExtensionListItem *v8; // rax
  CExtensionListItem *v9; // rsi
  CExtensionListItem *v10; // rbx
  signed int v11; // ebx

  *a4 = 0LL;
  v7 = 0LL;
  v8 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  v10 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x250uLL);
    v7 = CExtensionListItem::CExtensionListItem(v10);
    v10 = 0LL;
    v9 = v7;
  }
  if ( v10 )
    operator delete(v10);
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
