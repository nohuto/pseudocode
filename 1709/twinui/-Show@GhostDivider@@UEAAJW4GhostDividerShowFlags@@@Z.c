/*
 * XREFs of ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z @ 0x1802AC450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___ @ 0x1802AB610 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f7.c)
 *     ?Solidify@GhostDivider@@UEAAXXZ @ 0x1802AC510 (-Solidify@GhostDivider@@UEAAXXZ.c)
 */

__int64 __fastcall GhostDivider::Show(GhostDivider *this, GhostDividerShowFlags flags)
{
  char v3; // si
  GhostDivider::Show::__l2::<lambda_8282e43d19605b8bda0fa017156e9de9> v4; // dl
  DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler::__l2::<lambda_ad40a3d6588798e2e5bb6594e13f754d> v5; // cl
  IDCompBatchAnimationCallback *v6; // r8
  HRESULT AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> handler; // [rsp+50h] [rbp+18h] BYREF

  handler.ptr_ = 0LL;
  v3 = flags;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  handler.ptr_ = 0LL;
  AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9___(v5, v4, v6, &handler.ptr_);
  v9 = AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9;
  if ( AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9 < 0 )
  {
    v10 = 128;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9);
    goto LABEL_9;
  }
  AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, IUIAnimationStoryboardEventHandler2 *))this->m_thumbnail.ptr_->SetOpacity)(this->m_thumbnail.ptr_, v8, 4 * (v3 & 1u), handler.ptr_);
  v9 = AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9;
  if ( AnimationHandler__lambda_ad40a3d6588798e2e5bb6594e13f754d___lambda_8282e43d19605b8bda0fa017156e9de9 < 0 )
  {
    v10 = 131;
    goto LABEL_5;
  }
  if ( (v3 & 2) != 0 )
    GhostDivider::Solidify(this);
  v9 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&handler);
  return v9;
}
