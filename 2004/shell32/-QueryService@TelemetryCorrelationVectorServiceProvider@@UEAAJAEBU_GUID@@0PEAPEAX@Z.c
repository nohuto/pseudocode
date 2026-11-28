/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180065BF0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC9E4 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  char *v9; // rdi
  const GUID *v10; // rcx
  char **v11; // r9
  const GUID *v12; // rcx
  char **v13; // r9
  const GUID *v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // r8
  _QWORD *v18; // r9
  HRESULT Service; // edi
  void (__fastcall *v21)(char *, GUID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v23; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v23 = 0;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4;
  v9 = (char *)this - 40;
  if ( v8 )
  {
    punk = 0LL;
    v23 = 4;
    v21 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*(_QWORD *)v9 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v21(v9, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  else
  {
    *a4 = 0LL;
    if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v10, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        *v13 = v9;
      }
      else
      {
        if ( InlineIsEqualGUID(v12, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *v16 = v15;
          Service = 0;
LABEL_11:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
          goto LABEL_12;
        }
        if ( !InlineIsEqualGUID(v14, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356) )
        {
          Service = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v17 + 8), a3, a4);
          if ( Service == -2147467262 )
            Service = -2147467262;
LABEL_10:
          if ( Service < 0 )
            goto LABEL_12;
          goto LABEL_11;
        }
        *v18 = v17;
      }
      Service = 0;
      goto LABEL_10;
    }
    *v11 = v9;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    Service = 0;
  }
LABEL_12:
  if ( (v7 & 1) != 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)Service;
}
