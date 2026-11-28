/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E7FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800D7AC4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800D7AC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  char *v8; // rsi
  __int64 v9; // rax
  unsigned int Service; // eax
  unsigned int v11; // edi
  IUnknown *punk[4]; // [rsp+28h] [rbp-20h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v7 = 0;
  v8 = (char *)this - 40;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( v9 )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v8 + 32LL))(
      v8,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
                (__int64)this - 40,
                a3,
                a4);
  }
  v11 = Service;
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
  return v11;
}
