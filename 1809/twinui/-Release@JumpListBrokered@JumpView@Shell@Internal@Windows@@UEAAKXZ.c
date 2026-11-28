/*
 * XREFs of ?Release@JumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x180007640
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x1800169F0 (-LoadCurrent@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x180016A88 (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800B80F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@JumpView@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800B8100 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801B2CCC (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 *     ?Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ @ 0x1801B3220 (-Release@DesktopContactCardExperienceDelayedDataLoader@@UEAAKXZ.c)
 *     ??1?$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18028110C (--1-$ComPtr@VJumpListBrokered@JumpView@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEventInvocationContext@details@wil@@@Z @ 0x1802A96E8 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 *     _lambda_980e5bf982dd22897162bb149475091f_::operator() @ 0x1802AC930 (_lambda_980e5bf982dd22897162bb149475091f_--operator().c)
 *     ?Attach@?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@Z @ 0x1802AD564 (-Attach@-$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVC.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802AD8B4 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802AFD84 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A6364 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  signed __int64 v1; // rax
  Windows::Internal::Shell::JumpView::JumpListBrokered *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 7);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(Windows::Internal::Shell::JumpView::JumpListBrokered *, __int64))(*(_QWORD *)v2 + 56LL))(
        v2,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
