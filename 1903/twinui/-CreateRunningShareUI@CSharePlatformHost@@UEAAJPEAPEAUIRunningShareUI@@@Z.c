/*
 * XREFs of ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x18008A270
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x18008A0B8 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePlatformHost::CreateRunningShareUI(
        CSharePlatformHost *this,
        IRunningShareUI **ppRunningShareUI)
{
  char *v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IRunningShareUI **); // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IRunningShareUI **); // rbx
  unsigned int v6; // edi
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v8; // [rsp+38h] [rbp+10h] BYREF

  *ppRunningShareUI = 0LL;
  v3 = (char *)operator new(0x128uLL, &std::nothrow);
  v8.buffer_ = v3;
  if ( v3 )
  {
    CRunningShareUI::CRunningShareUI((CRunningShareUI *)v3);
    v5 = v4;
    v6 = (**v4)(v4, &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931, ppRunningShareUI);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IRunningShareUI **)))(*v5)[2])(v5);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
    return (unsigned int)-2147024882;
  }
  return v6;
}
