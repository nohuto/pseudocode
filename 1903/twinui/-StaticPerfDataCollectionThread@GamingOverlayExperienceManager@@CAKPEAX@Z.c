/*
 * XREFs of ?StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1802566C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::StaticPerfDataCollectionThread(
        GamingOverlayExperienceManager *lpParameter)
{
  signed __int64 rawValue; // rax
  signed __int64 v3; // rtt
  void *v4; // rcx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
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
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
LABEL_7:
  v4 = retaddr;
  if ( lpParameter )
  {
    v7 = GamingOverlayExperienceManager::PerfDataCollectionThread(lpParameter);
    v4 = retaddr;
    if ( v7 >= 0 )
      goto LABEL_12;
    v5 = v7;
    v6 = 1395;
  }
  else
  {
    v5 = -2147467261;
    v6 = 1391;
  }
  wil::details::in1diag3::_Log_Hr(
    v4,
    v6,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v5);
LABEL_12:
  if ( lpParameter )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(lpParameter);
  return 0LL;
}
