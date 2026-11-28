/*
 * XREFs of ??$As@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18023FC44
 * Callers:
 *     _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x180240E74 (_lambda_d3fa10ba57aed076903ca65e459d4024_--operator().c)
 *     ?HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QEAAXH@Z @ 0x180241E58 (-HandleSessionItemSimpleVolumeChanged@AppList@GamingAudio@@QEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
        Microsoft::WRL::WeakRef *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v4->lpVtbl->Release)(v4);
  }
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_c44450f0_731e_4fdb_95fe_d031838a5b14, a2);
}
