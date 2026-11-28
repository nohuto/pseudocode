/*
 * XREFs of ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x18022AB04
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x180208218 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18020CAB0 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18021F7D0 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 */

void __fastcall CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(
        CExperienceManagerAnimationHelper *this,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    DestroyWindow(*(HWND *)(v3 + 24));
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
      v4,
      a2);
  }
}
