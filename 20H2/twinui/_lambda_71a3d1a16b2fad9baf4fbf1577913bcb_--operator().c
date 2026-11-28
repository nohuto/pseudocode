/*
 * XREFs of _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802B2114
 * Callers:
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802AC8A8 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180296828 (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x1802AFF10 (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802B055C (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // r8
  __int64 *v4; // rdx
  _BYTE *Ptr; // rsi
  __int64 *v6; // rax
  RTL_SRWLOCK *v7; // rdi
  signed __int64 v8; // rsi
  char *v9; // r8
  __int64 v10; // rdx
  char *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-18h]

  v2 = *a1 + 44;
  AcquireSRWLockExclusive(v2);
  v3 = a1[2];
  v4 = (__int64 *)a1[1];
  if ( *((_BYTE *)a1 + 24) )
  {
    Ptr = (*a1)[46].Ptr;
    v6 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
           &v13,
           v4,
           v3);
    v7 = *a1;
    v8 = Ptr - (char *)v7[46].Ptr;
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(&v7[46].Ptr, v6);
    v9 = (char *)v7[47].Ptr;
    v10 = (__int64)(v9 - 16);
    v11 = (char *)v7[46].Ptr + (v8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v11 != v9 - 16 && (char *)v10 != v9 )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v11,
        v10,
        v9);
  }
  else
  {
    v12 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
            &v13,
            v4,
            v3);
    std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(&(*a1)[46].Ptr, v12);
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
