/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x18022BA1C
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x1802085A4 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x180216554 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180220BDC (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this)
{
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  CExperienceManagerAnimationHelper::DummyWindow *v3; // rcx

  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( ptr )
    DestroyWindow(ptr->_hwnd);
  v3 = this->m_dummyWindowDWMListener.ptr_;
  if ( v3 )
  {
    this->m_dummyWindowDWMListener.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IOneShotTimer> *)v3);
  }
}
