/*
 * XREFs of ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1802792F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIEnumResources@@$$QEAPEAV?$CCoSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@@@@Z @ 0x180278928 (--$MakeAndInitialize@VCSimpleItemResourcesEnum@CSimpleItemResources@@UIEnumResources@@PEAV-$CCoS.c)
 *     ??$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAX_KAEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180278A74 (--$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAJ_K0@Z @ 0x180279F9C (-_EnsureCapacity@-$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USHELL_IT.c)
 */

__int64 __fastcall CSimpleItemResources::EnumResources(CSimpleItemResources *this, struct IEnumResources **a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rsi
  bool v5; // zf
  struct IEnumResources *v8; // rcx
  LPVOID *p_pv; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+68h] [rbp-A0h]
  int v14; // [rsp+70h] [rbp-98h]
  WCHAR v15; // [rsp+74h] [rbp-94h]
  _BYTE v16[482]; // [rsp+76h] [rbp-92h] BYREF
  struct IEnumResources *v17; // [rsp+258h] [rbp+150h] BYREF
  LPVOID pv; // [rsp+260h] [rbp+158h] BYREF
  __int64 v19; // [rsp+268h] [rbp+160h]
  __int64 v20; // [rsp+270h] [rbp+168h]
  __int64 v21; // [rsp+278h] [rbp+170h]

  *a2 = 0LL;
  v2 = 0;
  pv = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v5 = (*((_BYTE *)this + 32) & 0x10) == 0;
  v19 = 0LL;
  v21 = 0LL;
  if ( v5 )
  {
    v11 = IRT_DATA;
    memset_0(v12, 0, 0x208uLL);
    v2 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
           &pv,
           1LL);
    if ( v2 < 0 )
      goto LABEL_15;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v19++,
      &v11);
    v4 = v21;
    v3 = v19;
  }
  if ( (unsigned int)(*((_DWORD *)this + 18) - 1) <= 0xFFFFFFFD )
  {
    v14 = *(_DWORD *)L"TA";
    v11 = IRT_ALTERNATE_DATA;
    v15 = aZoneIdentifier[22];
    v12[0] = *(_OWORD *)L":Zone.Identifier:$DATA";
    v12[1] = *(_OWORD *)L"entifier:$DATA";
    v13 = *(_QWORD *)L":$DATA";
    memset_0(v16, 0, 0x1DAuLL);
    v2 = 0;
    if ( v3 == v4 )
    {
      v2 = CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_EnsureCapacity(
             &pv,
             v3 + 1);
      if ( v2 < 0 )
        goto LABEL_9;
      v3 = v19;
    }
    v19 = v3 + 1;
    CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
      &pv,
      v3,
      &v11);
  }
LABEL_9:
  if ( v2 >= 0 )
  {
    v17 = 0LL;
    p_pv = &pv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleItemResources::CSimpleItemResourcesEnum,IEnumResources,CCoSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>> *>(
           &v17,
           &p_pv);
    if ( v2 >= 0 )
    {
      v8 = v17;
      if ( v17 )
      {
        ((void (__fastcall *)(struct IEnumResources *))v17->lpVtbl->AddRef)(v17);
        v8 = v17;
      }
      *a2 = v8;
      v2 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  }
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v2;
}
