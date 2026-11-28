/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F85FC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9240 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C1A04 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x1802F8A70 (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802F9FE0 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,IUnknown,>(_QWORD *a1)
{
  CPinnedPeopleList *v2; // rax
  int v3; // edi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  struct IPeopleRegistryAccess *v6; // rdx
  CPinnedPeopleList *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CPinnedPeopleList *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPinnedPeopleList::CPinnedPeopleList(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v8, (__int64)v4);
    v5 = v8;
    v3 = CPinnedPeopleList::RuntimeClassInitialize(v8, v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CPinnedPeopleList *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
