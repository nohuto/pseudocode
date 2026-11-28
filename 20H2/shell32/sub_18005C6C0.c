/*
 * XREFs of sub_18005C6C0 @ 0x18005C6C0
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18005C9C0 @ 0x18005C9C0 (sub_18005C9C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005C6C0(__int64 a1, const GUID *a2, const IID *a3, void **ppv)
{
  HRESULT Service; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 (__fastcall ***v26)(_QWORD, const IID *, void **); // rcx
  IUnknown *v27; // rcx
  __int64 v28; // rax

  *ppv = 0LL;
  Service = -2147467259;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_DefView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.Data4;
  if ( !v9 )
    goto LABEL_7;
  v10 = *(_QWORD *)&a2->Data1 - 0x4519CCC9CDE725B0LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4519CCC9CDE725B0LL )
    v10 = *(_QWORD *)a2->Data4 + 0x314B058DA2CD816FLL;
  if ( !v10 )
    goto LABEL_7;
  v13 = *(_QWORD *)&a2->Data1 - 0x4C540B870811AEBELL;
  if ( *(_QWORD *)&a2->Data1 == 0x4C540B870811AEBELL )
    v13 = *(_QWORD *)a2->Data4 - 0x6B0149F68C54729ELL;
  if ( !v13 )
    goto LABEL_7;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_INewMenuClient.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_INewMenuClient.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_INewMenuClient.Data4;
  if ( !v14 )
    goto LABEL_7;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IDropController.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IDropController.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IDropController.Data4;
  if ( !v15 )
    goto LABEL_7;
  v16 = *(_QWORD *)&a2->Data1 - 0x4D75B14369829F76LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D75B14369829F76LL )
    v16 = *(_QWORD *)a2->Data4 + 0x7C296B195361CA51LL;
  if ( !v16 )
    goto LABEL_7;
  v17 = *(_QWORD *)&a2->Data1 - 0x488628A23CCBD2A7LL;
  if ( *(_QWORD *)&a2->Data1 == 0x488628A23CCBD2A7LL )
    v17 = *(_QWORD *)a2->Data4 + 0x4134242F6B5FB041LL;
  if ( !v17 )
    goto LABEL_7;
  v18 = *(_QWORD *)&a2->Data1 - 0x4A6ACCA5630F55C7LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4A6ACCA5630F55C7LL )
    v18 = *(_QWORD *)a2->Data4 + 0xCCF586D691A4375LL;
  if ( !v18 )
    goto LABEL_7;
  v19 = *(_QWORD *)&a2->Data1 - 0x47207F57831D1DFFLL;
  if ( *(_QWORD *)&a2->Data1 == 0x47207F57831D1DFFLL )
    v19 = *(_QWORD *)a2->Data4 - 0x284421D657CBE487LL;
  if ( !v19 )
  {
LABEL_7:
    v11 = (volatile signed __int32 *)(a1 - 200);
    Service = QISearch((void *)(a1 - 200), &stru_18058ECC0, a3, ppv);
    if ( Service < 0 )
    {
      v28 = *(_QWORD *)&a3->Data1 - 0x11CEEF4C4434FF80LL;
      if ( *(_QWORD *)&a3->Data1 == 0x11CEEF4C4434FF80LL )
        v28 = *(_QWORD *)a3->Data4 - 0x62122E2B000865AELL;
      if ( !v28 )
      {
        *ppv = (void *)v11;
        _InterlockedIncrement(v11 + 113);
        return 0;
      }
    }
    return (unsigned int)Service;
  }
  v20 = *(_QWORD *)&a2->Data1 - 0x495F1AEC8C8BF236LL;
  if ( *(_QWORD *)&a2->Data1 == 0x495F1AEC8C8BF236LL )
    v20 = *(_QWORD *)a2->Data4 - 0x6F683C7CD5919498LL;
  if ( !v20 )
  {
    if ( *(_QWORD *)(a1 + 344) )
      return (unsigned int)-2147467263;
    else
      return (unsigned int)sub_18005C9C0(a1 - 200, a3, ppv);
  }
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v21 )
  {
    v26 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 640);
    goto LABEL_49;
  }
  v22 = *(_QWORD *)&a2->Data1 - 0x49176038A642FD15LL;
  if ( *(_QWORD *)&a2->Data1 == 0x49176038A642FD15LL )
    v22 = *(_QWORD *)a2->Data4 + 0x77D808BC97CDF5BLL;
  if ( !v22 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 1104))(
                           *(_QWORD *)(a1 + 1104),
                           a3,
                           ppv);
  v23 = *(_QWORD *)&a2->Data1 - 0x11D1FCD3F8383852LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D1FCD3F8383852LL )
    v23 = *(_QWORD *)a2->Data4 + 0x2BA420689FFF465ALL;
  if ( !v23 )
    return (unsigned int)CoCreateInstance(&stru_1805F5210, 0LL, 1u, a3, ppv);
  v24 = *(_QWORD *)&a2->Data1 - 0x4AD07D34C30E04C9LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4AD07D34C30E04C9LL )
    v24 = *(_QWORD *)a2->Data4 - 0x52B2C1AEFFAFDCA1LL;
  if ( !v24 )
  {
    v26 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 1016);
LABEL_49:
    if ( v26 )
      return (unsigned int)(**v26)(v26, a3, ppv);
    return (unsigned int)Service;
  }
  v25 = *(_QWORD *)&a2->Data1 - 0x4721E74BF002A70DLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4721E74BF002A70DLL )
    v25 = *(_QWORD *)a2->Data4 - 0x2FFC8C3304574392LL;
  if ( !v25 )
  {
    v26 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 1088);
    goto LABEL_49;
  }
  v27 = *(IUnknown **)(a1 + 352);
  if ( !v27 )
    return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 - 56), a2, a3, ppv);
  Service = IUnknown_QueryService(v27, a2, a3, ppv);
  if ( Service < 0 )
    return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 - 56), a2, a3, ppv);
  return (unsigned int)Service;
}
