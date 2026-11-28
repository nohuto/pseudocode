/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x180305E00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x18030AAC4 (--0CRunningShareUI@@QEAA@XZ.c)
 */

__int64 __fastcall CSharePlatformHost::CreateRunningShareUI(CSharePlatformHost *this, struct IRunningShareUI **a2)
{
  void *v3; // rax
  unsigned int v4; // edi
  CRunningShareUI *v5; // rbx
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v5 = CRunningShareUI::CRunningShareUI((CRunningShareUI *)v3);
    v4 = (**(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, struct IRunningShareUI **))v5)(
           v5,
           &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
           a2);
    (*(void (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v7);
    return (unsigned int)-2147024882;
  }
  return v4;
}
