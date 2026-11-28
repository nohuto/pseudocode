/*
 * XREFs of DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___::OnStoryboardStatusChanged @ 0x18045CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E29EC (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E2A3C (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_ed8ffcce05179564df35e7d067b53c30_::operator() @ 0x18045C6C4 (_lambda_ed8ffcce05179564df35e7d067b53c30_--operator().c)
 */

__int64 __fastcall DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___::OnStoryboardStatusChanged(
        IUIAnimationStoryboard2 *pStoryboard,
        __int64 newStatus,
        __MIDL___MIDL_itf_UIAnimation_0000_0002_0001 __formal)
{
  char v3; // di
  IUIAnimationStoryboard2_vtbl *v6; // rcx
  IUIAnimationStoryboard2_vtbl *v7; // rcx
  void (*v8)(void); // rax
  IUIAnimationStoryboard2_vtbl *v9; // rcx
  Microsoft::WRL::ComPtr<IUnknown> spExtraDataUnknown; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IStoryboardExtraData> spExtraData; // [rsp+28h] [rbp-10h] BYREF

  v3 = 1;
  if ( __formal != UI_ANIMATION_STORYBOARD_SCHEDULED )
  {
    if ( __formal == UI_ANIMATION_STORYBOARD_FINISHED )
    {
      (*(void (__fastcall **)(unsigned int (__fastcall *)(IUnknown *), _QWORD))(*(_QWORD *)pStoryboard[4].__vftable[1].Release
                                                                              + 72LL))(
        pStoryboard[4].__vftable[1].Release,
        LODWORD(pStoryboard[5].__vftable));
      (*(void (__fastcall **)(unsigned int (__fastcall *)(IUnknown *), _QWORD))(*(_QWORD *)pStoryboard[4].__vftable[1].Release
                                                                              + 152LL))(
        pStoryboard[4].__vftable[1].Release,
        0LL);
      v7 = pStoryboard[6].__vftable;
      if ( !v7 )
        return 0LL;
      v8 = (void (*)(void))*((_QWORD *)v7->QueryInterface + 6);
    }
    else
    {
      if ( ((__formal - 2) & 0xFFFFFFFD) != 0 )
        return 0LL;
      v9 = pStoryboard[6].__vftable;
      if ( !v9 )
        return 0LL;
      v8 = (void (*)(void))*((_QWORD *)v9->QueryInterface + 7);
    }
    v8();
    return 0LL;
  }
  spExtraDataUnknown.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
  if ( (*(int (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IUnknown> *, _QWORD))(*(_QWORD *)newStatus + 136LL))(
         newStatus,
         &spExtraDataUnknown,
         0LL) >= 0 )
  {
    spExtraData.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
           &spExtraDataUnknown,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IStoryboardExtraData> >)&spExtraData) >= 0 )
      v3 = spExtraData.ptr_->HasAnimatedTransitions(spExtraData.ptr_);
    Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&spExtraData);
  }
  lambda_ed8ffcce05179564df35e7d067b53c30_::operator()(&pStoryboard[2].__vftable, v3);
  v6 = pStoryboard[6].__vftable;
  if ( v6 )
    (*((void (__fastcall **)(IUIAnimationStoryboard2_vtbl *))v6->QueryInterface + 5))(v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spExtraDataUnknown);
  return 0LL;
}
