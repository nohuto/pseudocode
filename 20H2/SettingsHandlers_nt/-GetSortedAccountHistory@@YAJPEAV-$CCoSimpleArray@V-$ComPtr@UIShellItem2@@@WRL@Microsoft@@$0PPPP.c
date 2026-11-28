/*
 * XREFs of ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801CC0CC
 * Callers:
 *     ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180177400 (-GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsApplicable@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180177680 (-get_IsApplicable@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C90 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801CBD80 (-_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z.c)
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801CC51C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortedAccountHistory(__int64 a1)
{
  HRESULT v2; // eax
  int v3; // r14d
  struct IShellItem2 *v4; // rbx
  DWORD v5; // r15d
  HRESULT v6; // edi
  LPBC v7; // rdx
  bool v8; // zf
  int v9; // edi
  int v10; // edi
  struct IShellItem2 *v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned __int128 v15; // rax
  unsigned __int64 v16; // r15
  unsigned __int128 v17; // rax
  unsigned __int64 v18; // kr00_8
  struct IShellItem2 **v19; // rdx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  LPVOID *v22; // rdi
  _QWORD *v23; // rcx
  unsigned __int64 i; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem2 *v30; // [rsp+38h] [rbp-28h] BYREF
  int v31; // [rsp+40h] [rbp-20h]
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h] BYREF
  DWORD value; // [rsp+58h] [rbp-8h]
  char v35; // [rsp+A8h] [rbp+48h] BYREF
  LPBC ppbc; // [rsp+B0h] [rbp+50h] BYREF
  IPropertyBag *propBag; // [rsp+B8h] [rbp+58h] BYREF

  v2 = SHCreateItemInKnownFolder(&FOLDERID_AccountPictures, 0, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  value = 96;
  v33 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v31 = v2;
  do
  {
    if ( v4 )
      ((void (__fastcall *)(struct IShellItem2 *))v4->lpVtbl->Release)(v4);
    v4 = 0LL;
    if ( v31 )
      break;
    if ( v33 )
      goto LABEL_19;
    if ( !ppv )
    {
      v9 = 1;
      v31 = 1;
      goto LABEL_17;
    }
    v5 = value;
    ppbc = 0LL;
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 < 0 )
      goto LABEL_13;
    propBag = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
    if ( v6 < 0 )
      goto LABEL_12;
    v6 = PSPropertyBag_WriteDWORD(propBag, L"SHCONTF", v5);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, IPropertyBag *))ppbc->RegisterObjectParam)(
             ppbc,
             L"SHBindCtxPropertyBag",
             propBag);
    ((void (__fastcall *)(IPropertyBag *))propBag->Release)(propBag);
    if ( v6 >= 0 )
    {
LABEL_13:
      v7 = ppbc;
    }
    else
    {
LABEL_12:
      ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
      v7 = 0LL;
      ppbc = 0LL;
    }
    v31 = v6;
    v8 = v6 == 0;
    if ( v6 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
              ppv,
              v7,
              &BHID_EnumItems,
              &GUID_70629033_e363_4a28_a567_0db78006e6d7,
              &v33);
      ((void (__fastcall *)(LPBC))ppbc->Release)(ppbc);
      v9 = v31;
LABEL_17:
      v8 = v9 == 0;
    }
    if ( !v8 )
      break;
LABEL_19:
    v30 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v33 + 24LL))(v33, 1LL, &v29, &v35);
    if ( !v10 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v29)(
              v29,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v30);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v31 = v10;
    if ( v10 )
      break;
    v4 = v30;
    if ( _IsHistoryItem(v30) )
    {
      v11 = v4;
      if ( v4 )
        ((void (__fastcall *)(struct IShellItem2 *))v4->lpVtbl->AddRef)(v4);
      v12 = *(_QWORD *)(a1 + 8);
      v3 = 0;
      v13 = *(_QWORD *)(a1 + 24);
      if ( v12 != v13 )
        goto LABEL_38;
      v14 = v12 + 1;
      v3 = -2147024774;
      if ( v14 > 0xFFFFFFFE )
        goto LABEL_37;
      v3 = 0;
      if ( v14 <= v13 )
        goto LABEL_37;
      v15 = v13 * (unsigned __int128)2uLL;
      if ( is_mul_ok(v13, 2uLL) )
      {
        v30 = 0LL;
        v16 = v13 + 4096;
        if ( v13 <= 0x1000 )
          v16 = 2 * v13;
        if ( v14 > v16 )
          v16 = v14;
        if ( v16 > 0xFFFFFFFE )
          v16 = 4294967294LL;
        v18 = (unsigned int)(DWORD2(v15) + 8);
        v17 = v16 * (unsigned __int128)(unsigned int)(DWORD2(v15) + 8);
        if ( is_mul_ok(v16, v18) )
        {
          v3 = CTCoAllocPolicy::Realloc((IMalloc *)&v30, *((__int64 *)&v17 + 1), *(void **)a1, v17, (void **)&v30);
          if ( v3 >= 0 )
          {
            *(_QWORD *)a1 = v30;
            *(_QWORD *)(a1 + 24) = v16;
          }
        }
        else
        {
          v3 = -2147024362;
        }
LABEL_37:
        if ( v3 >= 0 )
        {
LABEL_38:
          v19 = (struct IShellItem2 **)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
          if ( v19 )
          {
            *v19 = 0LL;
            if ( v19 != &v30 )
            {
              *v19 = v4;
              v11 = 0LL;
            }
          }
        }
      }
      else
      {
        v3 = -2147024362;
      }
      if ( v11 )
        ((void (__fastcall *)(struct IShellItem2 *))v11->lpVtbl->Release)(v11);
    }
  }
  while ( v3 >= 0 );
  if ( v3 < 0 )
  {
    v23 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      {
        v23 = *(_QWORD **)a1;
        v25 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
        if ( v25 )
        {
          v23[i] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          v23 = *(_QWORD **)a1;
        }
      }
      CoTaskMemFree(v23);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 8);
    if ( v20 > 1 )
    {
      v21 = v20 >> 1;
      v22 = (LPVOID *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( is_mul_ok(v21, 8uLL)
        && (int)CTCoAllocPolicy::Realloc(
                  (IMalloc *)v21,
                  (v21 * (unsigned __int128)8uLL) >> 64,
                  0LL,
                  8 * v21,
                  (void **)(a1 + 16)) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeSort<CModifiedTimeSorter>(
          a1,
          &v35,
          0LL,
          *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v22);
        *v22 = 0LL;
      }
    }
  }
  if ( v4 )
    ((void (__fastcall *)(struct IShellItem2 *))v4->lpVtbl->Release)(v4);
  v26 = v33;
  v33 = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  v27 = ppv;
  ppv = 0LL;
  if ( v27 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
  return (unsigned int)v3;
}
