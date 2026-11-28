/*
 * XREFs of ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018C370
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018C950 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CGameEntry@@QEAA@XZ @ 0x18018C4A8 (--0CGameEntry@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x18018DDB8 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGameEntry,KnownGameList::IGameEntry,KnownGameList::IGameEntry *>(
        KnownGameList::IGameEntry **result,
        KnownGameList::IGameEntry **<args_0>)
{
  CGameEntry *v4; // rax
  int v5; // edi
  CMessageNotificationHolder *v6; // rax
  KnownGameList::IGameEntry *v7; // rdx
  CGameEntry *ptr; // rbx
  Microsoft::WRL::ComPtr<CGameEntry> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CGameEntry> allocator; // [rsp+50h] [rbp+18h]

  *result = 0LL;
  v4 = (CGameEntry *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    CGameEntry::CGameEntry(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v6);
    allocator.buffer_ = 0LL;
    v7 = *<args_0>;
    ptr = object.ptr_;
    v5 = CGameEntry::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
      v5 = ptr->QueryInterface(ptr, &GUID_7672fec8_528f_493d_ac6f_80c610e495a4, (void **)result);
    if ( ptr )
      ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
