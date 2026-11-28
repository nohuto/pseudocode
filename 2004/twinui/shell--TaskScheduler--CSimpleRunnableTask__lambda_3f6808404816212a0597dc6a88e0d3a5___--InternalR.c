/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x180350E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800ADFB0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE3A4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FCD98 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT(
        __int64 a1)
{
  HWND v2; // rdx
  void **v3; // r9
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v6; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x1388u);
  *(_QWORD *)&v6.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*(CallerIdentity **)(a1 + 72), v2, &v6, v3) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 80LL))(*(_QWORD *)&v6.Data1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return 0LL;
}
