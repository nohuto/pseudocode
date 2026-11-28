/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D3600
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B4E90 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DEA4 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v4; // bl
  char *v5; // r14
  __int64 v8; // rax
  HRESULT Service; // edi
  const GUID *v11; // rcx
  char **v12; // r9
  const GUID *v13; // rcx
  char **v14; // r9
  const GUID *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r9
  __int64 v18; // r8
  _QWORD *v19; // r9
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
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)punk);
    (*(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v5 + 32LL))(
      v5,
      &GUID_00000000_0000_0000_c000_000000000046,
      punk);
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v4 = 1;
    goto LABEL_13;
  }
  *a4 = 0LL;
  if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v11, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v14 = v5;
    }
    else
    {
      if ( InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *v17 = v16;
        Service = 0;
LABEL_12:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_13;
      }
      if ( !InlineIsEqualGUID(v15, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
      {
        Service = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v18 + 8), a3, a4);
        if ( Service == -2147467262 )
          Service = -2147467262;
LABEL_11:
        if ( Service < 0 )
          goto LABEL_13;
        goto LABEL_12;
      }
      *v19 = v18;
    }
    Service = 0;
    goto LABEL_11;
  }
  *v12 = v5;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
  Service = 0;
LABEL_13:
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)punk);
  return (unsigned int)Service;
}
