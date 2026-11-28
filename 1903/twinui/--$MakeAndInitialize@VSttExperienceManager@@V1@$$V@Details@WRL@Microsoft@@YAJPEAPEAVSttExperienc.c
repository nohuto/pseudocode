/*
 * XREFs of ??$MakeAndInitialize@VSttExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x1800276DC
 * Callers:
 *     ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027650 (-CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x180027794 (-RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ.c)
 *     ??0SttExperienceManager@@QEAA@XZ @ 0x180027990 (--0SttExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180034E90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180034E90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager,>(
        SttExperienceManager **result)
{
  SttExperienceManager *v2; // rax
  SttExperienceManager *v3; // rax
  SttExperienceManager *v4; // rbx
  int v5; // edi
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt

  *result = 0LL;
  v2 = (SttExperienceManager *)operator new(0x1C8uLL, &std::nothrow);
  if ( v2 )
  {
    SttExperienceManager::SttExperienceManager(v2);
    v4 = v3;
    v5 = SttExperienceManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v4 )
      {
        rawValue = v4->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v7 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v4->refCount_, rawValue + 1, rawValue);
          if ( v7 == rawValue )
            goto LABEL_7;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_7:
      *result = v4;
      v5 = 0;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
