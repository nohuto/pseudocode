/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___ @ 0x1802AB610
 * Callers:
 *     ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z @ 0x1802AC450 (-Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AB8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUIAnimationStoryboardEventHandler2@@.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___(
        DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_ad40a3d6588798e2e5bb6594e13f754d> ppHandler,
        GhostDivider::Show::__l2::<lambda_8282e43d19605b8bda0fa017156e9de9> preHandler,
        IDCompBatchAnimationCallback *postHandler,
        IUIAnimationStoryboardEventHandler2 **pBatchCallback)
{
  _QWORD *v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2> *v6; // rax
  _QWORD *v7; // rdi
  char v8; // cl
  unsigned int v9; // edi

  *pBatchCallback = 0LL;
  v4 = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2> *)operator new(0x20uLL, &std::nothrow);
  v7 = &v6->__vftable;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationStoryboardEventHandler2>(v6);
    v8 = 1;
    *v7 = DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___::_vftable_;
    v7[3] = 0LL;
    v4 = v7;
  }
  else
  {
    v8 = 0;
  }
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, IUIAnimationStoryboardEventHandler2 **))*v4)(
           v4,
           &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
           pBatchCallback);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v9;
}
