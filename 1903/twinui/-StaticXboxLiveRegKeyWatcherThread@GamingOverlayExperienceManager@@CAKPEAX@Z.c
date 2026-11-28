/*
 * XREFs of ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1800A9490
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A9514 (-XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::StaticXboxLiveRegKeyWatcherThread(
        GamingOverlayExperienceManager *lpParameter)
{
  signed __int64 rawValue; // rax
  signed __int64 v3; // rtt
  void *v4; // rcx
  int v5; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( lpParameter )
  {
    rawValue = lpParameter->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v3 = rawValue;
      rawValue = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&lpParameter->refCount_,
                   rawValue + 1,
                   rawValue);
      if ( v3 == rawValue )
        goto LABEL_5;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
LABEL_5:
  v4 = retaddr;
  if ( lpParameter )
  {
    v5 = GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread(lpParameter);
    v4 = retaddr;
    if ( v5 >= 0 )
      goto LABEL_7;
    v7 = v5;
    v8 = 1301;
  }
  else
  {
    v7 = -2147467261;
    v8 = 1297;
  }
  wil::details::in1diag3::_Log_Hr(
    v4,
    v8,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v7);
LABEL_7:
  if ( lpParameter )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(lpParameter);
  return 0LL;
}
