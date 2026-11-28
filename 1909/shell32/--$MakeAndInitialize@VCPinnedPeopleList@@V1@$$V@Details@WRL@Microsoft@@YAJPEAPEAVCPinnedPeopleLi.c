/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1802F869C
 * Callers:
 *     CPinnedPeopleList_CreateInstance @ 0x1802FABA0 (CPinnedPeopleList_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C1A04 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x1802F8A70 (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802F9FE0 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>(
        CPinnedPeopleList **a1)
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
    {
      if ( v5 )
        (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
