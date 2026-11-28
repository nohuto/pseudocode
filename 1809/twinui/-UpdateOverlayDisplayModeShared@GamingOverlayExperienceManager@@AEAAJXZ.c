/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18023BBF8
 * Callers:
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x18023BBB8 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x18023BD70 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x180023D50 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18007FBB0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_065d84602387f2c40431cf8d2572c5c5___ @ 0x18022C968 (Windows--Internal--ComTaskPool--QueueTask__lambda_065d84602387f2c40431cf8d2572c5c5___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  signed __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  GamingOverlayExperienceManager *v17; // [rsp+40h] [rbp+8h] BYREF
  GamingOverlayExperienceManager *v18; // [rsp+48h] [rbp+10h]

  v18 = this;
  if ( this )
  {
    v2 = *((_QWORD *)this + 23);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 23, v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)((unsigned __int64)v2 >> 63));
  }
LABEL_8:
  v4 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((__int64)this);
  if ( *((_BYTE *)this + 1152) )
  {
    if ( v4 != 2 )
    {
      v6 = *((_QWORD *)this + 25);
      if ( v6 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, 4LL);
        v8 = v7;
        if ( v7 < 0 )
        {
          v9 = (unsigned int)v7;
          v10 = 3156LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)v9);
          goto LABEL_27;
        }
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 104LL))(
                *((_QWORD *)this + 25),
                *((_QWORD *)this + 30));
        v8 = v11;
        if ( v11 < 0 )
        {
          v9 = (unsigned int)v11;
          v10 = 3157LL;
          goto LABEL_26;
        }
        *((_BYTE *)this + 1152) = 0;
      }
    }
  }
  v17 = this;
  v12 = *((_QWORD *)this + 23);
  while ( 1 )
  {
    v13 = (unsigned __int64)v12 >> 63;
    if ( v12 < 0 )
      break;
    if ( (_DWORD)v12 != 0x7FFFFFFF )
    {
      v13 = v12 + 1;
      v14 = v12;
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 23, v12 + 1, v12);
      if ( v14 != v12 )
        continue;
    }
    goto LABEL_22;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v12 + 16), v5);
LABEL_22:
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_065d84602387f2c40431cf8d2572c5c5___(
         v13,
         (__int64)v5,
         *((_DWORD *)this + 287),
         &v17);
  if ( v17 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v17);
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 3165LL;
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)this);
  return (unsigned int)v8;
}
