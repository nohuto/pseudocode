/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800B2C40
 * Callers:
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B2BE8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B2C14 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180083D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180083D30.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x18009C06C (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA-AW4GamingOverlayDisplayMode@Ga.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3aa447810815be38df88f0918c360916___ @ 0x1800B2DB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_3aa447810815be38df88f0918c360916___.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  signed __int64 v12; // rax
  unsigned __int64 v13; // rcx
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
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v2 + 16));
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
          v10 = 3208LL;
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)v9);
          goto LABEL_28;
        }
        v5 = *((_QWORD *)this + 30);
        if ( v5 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 104LL))(*((_QWORD *)this + 25));
          v8 = v11;
          if ( v11 < 0 )
          {
            v9 = (unsigned int)v11;
            v10 = 3212LL;
            goto LABEL_27;
          }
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
    goto LABEL_23;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v12 + 16));
LABEL_23:
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_3aa447810815be38df88f0918c360916___(
         v13,
         v5,
         *((unsigned int *)this + 287),
         &v17,
         -2LL);
  if ( v17 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v17);
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 3222LL;
    goto LABEL_27;
  }
LABEL_28:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)this);
  return (unsigned int)v8;
}
