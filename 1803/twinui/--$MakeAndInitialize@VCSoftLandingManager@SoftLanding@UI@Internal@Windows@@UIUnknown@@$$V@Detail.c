/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034274C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180343230 (-CreateInstance@-$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A23D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISof_ea_1800A23D0.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034239C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExpe.c)
 *     ??0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803429C4 (--0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180348CA8 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingManager,IUnknown,>(
        _QWORD *a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v2; // rax
  int v3; // ebx
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v4; // rdi

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)operator new(
                                                                    0x200uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::CSoftLandingManager(v2);
    v3 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>>(
             (__int64)v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release((__int64)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
