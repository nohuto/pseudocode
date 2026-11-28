/*
 * XREFs of _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x180258810
 * Callers:
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x180255A74 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x18023BF5C (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1802560D8 (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180256780 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  _QWORD *v3; // r8
  __int64 *v4; // rdx
  __int64 v5; // rsi
  __int64 *v6; // rax
  RTL_SRWLOCK *v7; // rdi
  __int64 v8; // rsi
  char *Ptr; // r8
  __int64 v10; // rdx
  char *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 336LL);
  AcquireSRWLockExclusive(v2);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(__int64 **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 24) )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
    v6 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
           &v13,
           v4,
           v3);
    v7 = *(RTL_SRWLOCK **)a1;
    v8 = v5 - (unsigned __int64)v7[44].Ptr;
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>((__int64)&v7[44], v6);
    Ptr = (char *)v7[45].Ptr;
    v10 = (__int64)(Ptr - 16);
    v11 = (char *)v7[44].Ptr + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v11 != Ptr - 16 && (char *)v10 != Ptr )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v11,
        v10,
        Ptr);
  }
  else
  {
    v12 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
            &v13,
            v4,
            v3);
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(*(_QWORD *)a1 + 352LL, v12);
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
