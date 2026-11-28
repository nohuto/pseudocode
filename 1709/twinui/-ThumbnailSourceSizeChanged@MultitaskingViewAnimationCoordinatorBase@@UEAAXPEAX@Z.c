/*
 * XREFs of ?ThumbnailSourceSizeChanged@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAX@Z @ 0x180307FE0
 * Callers:
 *     ?ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z @ 0x1802F8A70 (-ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z.c)
 * Callees:
 *     CSimpleHashTable_HWND_______ptr64_MultitaskingViewAnimationCoordinatorBase::ThumbnailData_CDefaultHashPolicy_HWND_______ptr64__CDefaultKeyCompare_HWND_______ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f8898a0e5a814aad1679b3646f590d09___ @ 0x1803068D8 (CSimpleHashTable_HWND_______ptr64_MultitaskingViewAnimationCoordinatorBase--ThumbnailData_CDefau.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::ThumbnailSourceSizeChanged(
        MultitaskingViewAnimationCoordinatorBase *this,
        void *thumbnail)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  MultitaskingViewAnimationCoordinatorBase::ThumbnailSourceSizeChanged::__l2::<lambda_f8898a0e5a814aad1679b3646f590d09> plambda; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = thumbnail;
  v2 = *(_QWORD *)&this->m_animatingThumbnails._cFreedBuckets == 0LL;
  plambda.thumbnail = &v8;
  plambda.__this = (MultitaskingViewAnimationCoordinatorBase *)((char *)this - 8);
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= HIDWORD(this->m_batchAnimationCallback.ptr_) )
        break;
      v6 = *(_QWORD *)&this->m_animatingThumbnails._cFreedBuckets + 32LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = CSimpleHashTable_HWND_______ptr64_MultitaskingViewAnimationCoordinatorBase::ThumbnailData_CDefaultHashPolicy_HWND_______ptr64__CDefaultKeyCompare_HWND_______ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_f8898a0e5a814aad1679b3646f590d09___(
               (HWND__ *const *)&plambda,
               (const MultitaskingViewAnimationCoordinatorBase::ThumbnailData *)(v6 + 8),
               v6 + 16);
      ++v5;
    }
    while ( v4 );
  }
}
