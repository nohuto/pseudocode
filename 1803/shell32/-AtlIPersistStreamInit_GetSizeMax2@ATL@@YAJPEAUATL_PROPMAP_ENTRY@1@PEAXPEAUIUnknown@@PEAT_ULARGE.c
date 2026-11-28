/*
 * XREFs of ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804319CC
 * Callers:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804319CC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180433EC0 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804319CC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x180433E30 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180433F00 (-GetSizeMax@CComVariant@ATL@@QEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_GetSizeMax2(
        struct ATL::ATL_PROPMAP_ENTRY *a1,
        char *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER *a4,
        bool a5)
{
  char *v7; // r8
  int SizeMax2; // ebx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  struct ATL::ATL_PROPMAP_ENTRY *v11; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rax
  _QWORD *v17; // [rsp+38h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-29h]
  union _ULARGE_INTEGER v21; // [rsp+58h] [rbp-19h] BYREF
  union _ULARGE_INTEGER v22; // [rsp+60h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-9h] BYREF
  struct IDispatch *v24; // [rsp+80h] [rbp+Fh] BYREF
  union _ULARGE_INTEGER v25; // [rsp+88h] [rbp+17h] BYREF

  v7 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147500035LL;
  SizeMax2 = 0;
  a4->QuadPart = 4LL * a5;
  v9 = 0LL;
  v17 = 0LL;
  v24 = 0LL;
  if ( !*((_QWORD *)a1 + 2) )
    goto LABEL_45;
  v19 = 0LL;
  v10 = 0LL;
  v11 = a1;
  while ( 1 )
  {
    v12 = (_QWORD *)*((_QWORD *)v11 + 3);
    if ( v12 )
    {
      v13 = *v12 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v12 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v13 = v12[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( !v13 )
      {
        v14 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, __int64, char *))v11 + 2))(
                                                 v12,
                                                 v10,
                                                 v7);
        if ( !v14 )
        {
          SizeMax2 = -2147467259;
          goto LABEL_45;
        }
        SizeMax2 = ATL::AtlIPersistStreamInit_GetSizeMax2(v14, &a2[*((_QWORD *)v11 + 4)], a3, &v25, 0);
        if ( SizeMax2 < 0 )
          goto LABEL_45;
        a4->QuadPart += v25.QuadPart;
        goto LABEL_37;
      }
      v9 = v17;
    }
    else
    {
      v12 = 0LL;
    }
    if ( !*(_QWORD *)v11 )
      goto LABEL_38;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( !*((_DWORD *)v11 + 10) )
      break;
    pvarg.vt = *((_WORD *)v11 + 22);
    if ( pvarg.vt >= 2u
      && (pvarg.vt <= 3u
       || pvarg.vt > 4u
       && (pvarg.vt <= 7u || pvarg.vt == 11 || pvarg.vt > 0xFu && (pvarg.vt <= 0x17u || pvarg.vt == 72))) )
    {
      a4->QuadPart += *((unsigned int *)v11 + 10);
    }
    else
    {
      pvarg.llVal = *(_QWORD *)&v7[*(_QWORD *)((char *)a1 + v10 + 32)];
      SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v21);
      if ( SizeMax2 < 0 )
        goto LABEL_42;
      a4->QuadPart += v21.QuadPart;
      memset(&pvarg, 0, sizeof(pvarg));
    }
LABEL_36:
    VariantClear(&pvarg);
LABEL_37:
    v7 = a2;
LABEL_38:
    ++v19;
    v10 = 48 * v19;
    v11 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a1 + 48 * v19);
    if ( !*((_QWORD *)v11 + 2) )
      goto LABEL_45;
    v9 = v17;
  }
  if ( v12 != v9 )
  {
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(&v24);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a3->lpVtbl->QueryInterface)(
           a3,
           *((_QWORD *)v11 + 3),
           &v24) < 0 )
      goto LABEL_41;
    v17 = (_QWORD *)*((_QWORD *)v11 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v24, *((_DWORD *)v11 + 2), &pvarg) >= 0 )
  {
    SizeMax2 = ATL::CComVariant::GetSizeMax(&pvarg, &v22);
    if ( SizeMax2 < 0 )
      goto LABEL_42;
    a4->QuadPart += v22.QuadPart;
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    goto LABEL_36;
  }
LABEL_41:
  SizeMax2 = -2147467259;
LABEL_42:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_45:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v24);
  return (unsigned int)SizeMax2;
}
