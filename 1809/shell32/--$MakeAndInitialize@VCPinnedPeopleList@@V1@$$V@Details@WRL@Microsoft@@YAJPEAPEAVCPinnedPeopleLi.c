/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1800C0CE8
 * Callers:
 *     CPinnedPeopleList_CreateInstance @ 0x1800C0C40 (CPinnedPeopleList_CreateInstance.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z @ 0x180015490 (-Attach@-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1800C0D88 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x1800C107C (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>(
        CPinnedPeopleList **a1)
{
  CPinnedPeopleList *v2; // rax
  CPinnedPeopleList *v3; // rax
  CPinnedPeopleList *v4; // rbx
  struct IPeopleRegistryAccess *v5; // rdx
  int v6; // edi
  CPinnedPeopleList *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CPinnedPeopleList *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPinnedPeopleList::CPinnedPeopleList(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CSyncRootManager>::Attach((__int64 *)&v8, (__int64)v3);
    v4 = v8;
    v6 = CPinnedPeopleList::RuntimeClassInitialize(v8, v5);
    if ( v6 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
