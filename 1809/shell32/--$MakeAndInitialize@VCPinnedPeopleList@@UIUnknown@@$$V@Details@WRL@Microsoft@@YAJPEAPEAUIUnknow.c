/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F31AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F39B0 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z @ 0x180015490 (-Attach@-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1800C0D88 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x1800C107C (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,IUnknown,>(_QWORD *a1)
{
  CPinnedPeopleList *v2; // rax
  int v3; // edi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rdx
  CPinnedPeopleList *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CPinnedPeopleList *)operator new((DirectUI *)0x50, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CPinnedPeopleList::CPinnedPeopleList(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CSyncRootManager>::Attach((__int64 *)&v8, (__int64)v4);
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
