/*
 * XREFs of ??1SharingUI@@EEAA@XZ @ 0x1803AB5FC
 * Callers:
 *     ??_GSharingUI@@EEAAPEAXI@Z @ 0x1803ABA20 (--_GSharingUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x1803AB548 (--1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803AFC7C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::~SharingUI(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &SharingUI::`vftable';
  SharingUI::_StopTimers(this);
  if ( (unsigned int)WinSqmIsOptedIn(v2) )
  {
    v3 = *((_QWORD *)this + 64);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, *((_QWORD *)this + 27));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_TimeToApp_Cancel,
      *((unsigned int *)this + 60));
  ModernShareTelemetry::ModernShareFlow::~ModernShareFlow((SharingUI *)((char *)this + 624));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 576));
  operator delete(*((void **)this + 73));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 552));
  operator delete(*((void **)this + 70));
  DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 528));
  operator delete(*((void **)this + 67));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 472);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 440);
  FlowUIBase::~FlowUIBase(this);
}
