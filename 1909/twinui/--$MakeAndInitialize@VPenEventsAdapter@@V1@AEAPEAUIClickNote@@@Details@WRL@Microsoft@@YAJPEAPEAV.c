/*
 * XREFs of ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x1800C4078
 * Callers:
 *     ?CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z @ 0x1800C44F0 (-CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004E848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x1800C4870 (-RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenEventsAdapter,PenEventsAdapter,IClickNote * &>(
        PenEventsAdapter **a1,
        struct IClickNote **a2)
{
  PenEventsAdapter *v4; // rax
  PenEventsAdapter *v5; // rbx
  int v6; // edi
  PenEventsAdapter *v8; // [rsp+40h] [rbp+8h] BYREF
  PenEventsAdapter *v9; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (PenEventsAdapter *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v4);
    *(_QWORD *)v5 = &PenEventsAdapter::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v9 = v5;
    v8 = 0LL;
    v6 = PenEventsAdapter::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(PenEventsAdapter *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
  return (unsigned int)v6;
}
