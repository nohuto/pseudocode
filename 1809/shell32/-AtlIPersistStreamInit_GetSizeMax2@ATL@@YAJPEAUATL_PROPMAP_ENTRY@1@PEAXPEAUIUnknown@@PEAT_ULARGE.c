/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A4348
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A4348 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804A6AD0 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A4348 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804A6A3C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804A6B18 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  _QWORD *v8; // r12
  int SizeMax2; // ebx
  __int64 v10; // r15
  __int64 v11; // rdx
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  VARTYPE v16; // cx
  __int64 v17; // rax
  union _ULARGE_INTEGER v20; // [rsp+38h] [rbp-39h] BYREF
  union _ULARGE_INTEGER v21; // [rsp+40h] [rbp-31h] BYREF
  VARIANTARG pvarg; // [rsp+48h] [rbp-29h] BYREF
  struct IDispatch *v23; // [rsp+60h] [rbp-11h] BYREF
  union _ULARGE_INTEGER v24; // [rsp+68h] [rbp-9h] BYREF

  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147500035LL;
  v8 = 0LL;
  SizeMax2 = 0;
  a4->QuadPart = 4LL * a5;
  v23 = 0LL;
  if ( !*((_QWORD *)a1 + 2) )
    goto LABEL_43;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a1;
  while ( 1 )
  {
    v13 = (_QWORD *)*((_QWORD *)v12 + 3);
    if ( !v13 )
      break;
    v14 = *v13 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v13 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v14 = v13[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v14 )
      goto LABEL_15;
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))v12 + 2))(
                                             v13,
                                             v11,
                                             0LL,
                                             8LL);
    if ( !v15 )
    {
      SizeMax2 = -2147467259;
      goto LABEL_43;
    }
    SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v15, &a2[*((_QWORD *)v12 + 4)], a3, &v24, 0);
    if ( SizeMax2 < 0 )
      goto LABEL_43;
    a4->QuadPart += v24.QuadPart;
LABEL_36:
    ++v10;
    v11 = 48 * v10;
    v12 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a1 + 48 * v10);
    if ( !*((_QWORD *)v12 + 2) )
      goto LABEL_43;
  }
  v13 = 0LL;
LABEL_15:
  if ( !*(_QWORD *)v12 )
    goto LABEL_36;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( *((_DWORD *)v12 + 10) )
  {
    v16 = *((_WORD *)v12 + 22);
    v17 = *(_QWORD *)((char *)a1 + v11 + 32);
    pvarg.vt = v16;
    if ( v16 >= 2u && (v16 <= 3u || v16 > 4u && (v16 <= 7u || v16 == 11 || v16 > 0xFu && (v16 <= 0x17u || v16 == 72))) )
    {
      a4->QuadPart += *((unsigned int *)v12 + 10);
    }
    else
    {
      pvarg.llVal = *(_QWORD *)&a2[v17];
      SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v20);
      if ( SizeMax2 < 0 )
        goto LABEL_40;
      a4->QuadPart += v20.QuadPart;
      memset(&pvarg, 0, sizeof(pvarg));
    }
LABEL_35:
    VariantClear(&pvarg);
    goto LABEL_36;
  }
  if ( v13 != v8 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v23);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
           a3,
           *((_QWORD *)v12 + 3),
           &v23) < 0 )
      goto LABEL_39;
    v8 = (_QWORD *)*((_QWORD *)v12 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v23, *((_DWORD *)v12 + 2), &pvarg) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v21);
    if ( SizeMax2 < 0 )
      goto LABEL_40;
    a4->QuadPart += v21.QuadPart;
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    goto LABEL_35;
  }
LABEL_39:
  SizeMax2 = -2147467259;
LABEL_40:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_43:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
  return (unsigned int)SizeMax2;
}
