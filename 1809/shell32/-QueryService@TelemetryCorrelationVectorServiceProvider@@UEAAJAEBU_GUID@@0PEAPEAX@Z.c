/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010AD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180043CF8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bl
  char *v5; // rsi
  __int64 v8; // rax
  unsigned int Service; // eax
  unsigned int v11; // edi
  IUnknown *punk[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = (char *)this - 40;
  LODWORD(punk[0]) = 0;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  if ( v8 )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v5 + 32LL))(
      v5,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v4 = 1;
  }
  else
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
                (__int64)this - 40,
                (__int64)a3,
                a4);
  }
  v11 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)punk);
  return v11;
}
