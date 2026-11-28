/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x180372F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800ADFB0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE3A4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FCD98 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run(
        __int64 a1)
{
  HWND v2; // rdx
  void **v3; // r9
  void *v4; // rcx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v6; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x1388u);
  *(_QWORD *)&v6.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CallerIdentity::GetCoreApplicationViewForWindow(*(CallerIdentity **)(a1 + 16), v2, &v6, v3) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 80LL))(*(_QWORD *)&v6.Data1);
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    SetEvent(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
