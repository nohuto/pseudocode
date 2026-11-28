/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180432098
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180432098 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x180436220 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C5C58 (--1-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x180432098 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x180433E30 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x180436B50 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x180436D64 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  char *v7; // r11
  struct IStream *v8; // r10
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  _QWORD *v11; // r9
  int inited; // ebx
  __int64 v13; // rax
  __int64 v14; // rdx
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v18; // rax
  __int64 v19; // r8
  LONGLONG *v20; // rcx
  int v21; // eax
  _QWORD *v22; // [rsp+30h] [rbp-39h]
  VARIANTARG pvarg; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp+7h] BYREF
  struct IDispatch *v28; // [rsp+78h] [rbp+Fh] BYREF

  v7 = a4;
  v8 = a1;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( a6 )
  {
    lpVtbl = a1->lpVtbl;
    LODWORD(v27) = 769;
    result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64))lpVtbl->Write)(a1, &v27, 4LL);
    if ( (int)result < 0 )
      return result;
    v8 = a1;
    v7 = a4;
  }
  v11 = 0LL;
  v28 = 0LL;
  inited = 0;
  v22 = 0LL;
  if ( !*((_QWORD *)a3 + 2) )
    goto LABEL_49;
  v13 = 0LL;
  v14 = 0LL;
  v27 = 0LL;
  v15 = a3;
  while ( 1 )
  {
    v16 = (_QWORD *)*((_QWORD *)v15 + 3);
    if ( v16 )
    {
      v17 = *v16 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
      if ( *v16 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
        v17 = v16[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
      if ( !v17 )
      {
        v18 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD *))v15 + 2))(
                                                 v16,
                                                 v14,
                                                 0LL,
                                                 v11);
        if ( !v18 )
        {
          inited = -2147467259;
          goto LABEL_49;
        }
        inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v18, &a4[*((_QWORD *)v15 + 4)], a5, 0);
        if ( inited < 0 )
          goto LABEL_49;
        goto LABEL_41;
      }
      v13 = v27;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !*(_QWORD *)v15 )
      goto LABEL_42;
    memset(&pvarg, 0, sizeof(pvarg));
    v19 = *((unsigned int *)v15 + 10);
    if ( !(_DWORD)v19 )
      break;
    v20 = (LONGLONG *)&v7[*(_QWORD *)((char *)a3 + v14 + 32)];
    pvarg.vt = *((_WORD *)v15 + 22);
    if ( pvarg.vt >= 2u
      && (pvarg.vt <= 3u
       || pvarg.vt > 4u
       && (pvarg.vt <= 7u || pvarg.vt == 11 || pvarg.vt > 0xFu && (pvarg.vt <= 0x17u || pvarg.vt == 72))) )
    {
      v21 = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))v8->lpVtbl->Write)(
              v8,
              v20,
              v19,
              0LL);
LABEL_37:
      inited = v21;
      if ( v21 < 0 )
        goto LABEL_46;
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      goto LABEL_40;
    }
    pvarg.llVal = *v20;
    inited = ATL::CComVariant::WriteToStream(&pvarg, v8);
    if ( inited < 0 )
      goto LABEL_46;
    memset(&pvarg, 0, sizeof(pvarg));
LABEL_40:
    VariantClear(&pvarg);
LABEL_41:
    v11 = v22;
    v13 = v27;
LABEL_42:
    v27 = ++v13;
    v14 = 48 * v13;
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v13);
    if ( !*((_QWORD *)v15 + 2) )
      goto LABEL_49;
    v8 = a1;
    v7 = a4;
  }
  if ( v16 != v11 )
  {
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::~ComPtr<IObjectWithStorageProviderInfo>(&v28);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
           a5,
           *((_QWORD *)v15 + 3),
           &v28) < 0 )
      goto LABEL_45;
    v22 = (_QWORD *)*((_QWORD *)v15 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v28, *((_DWORD *)v15 + 2), &pvarg) >= 0 )
  {
    v21 = ATL::CComVariant::WriteToStream(&pvarg, a1, *((_WORD *)v15 + 22));
    goto LABEL_37;
  }
LABEL_45:
  inited = -2147467259;
LABEL_46:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_49:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
  return (unsigned int)inited;
}
