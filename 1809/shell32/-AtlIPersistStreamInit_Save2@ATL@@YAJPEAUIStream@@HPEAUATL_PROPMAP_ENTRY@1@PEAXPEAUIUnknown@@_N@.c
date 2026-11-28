/*
 * XREFs of ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4A34
 * Callers:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4A34 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1804A91B0 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4A34 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804A6A3C (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z @ 0x1804A9BA4 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804A9DE8 (-WriteToStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Save2(
        struct IStream *a1,
        int a2,
        struct ATL::ATL_PROPMAP_ENTRY *a3,
        char *a4,
        struct IUnknown *a5,
        bool a6)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  _QWORD *v10; // r12
  int inited; // ebx
  __int64 v12; // r15
  __int64 v13; // rdx
  struct ATL::ATL_PROPMAP_ENTRY *v14; // rdi
  _QWORD *v15; // rcx
  __int64 v16; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v17; // rax
  __int64 v18; // r8
  LONGLONG *v19; // rcx
  VARTYPE v20; // ax
  int v21; // eax
  char *v23; // [rsp+38h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  struct IDispatch *v25; // [rsp+58h] [rbp-20h] BYREF
  int v26; // [rsp+60h] [rbp-18h] BYREF

  v23 = a4;
  if ( !a1 || !a3 || !a4 || !a5 )
    return 2147942487LL;
  if ( a6 )
  {
    lpVtbl = a1->lpVtbl;
    v26 = 769;
    result = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _QWORD))lpVtbl->Write)(a1, &v26, 4LL, 0LL);
    if ( (int)result < 0 )
      return result;
    a4 = v23;
  }
  v10 = 0LL;
  v25 = 0LL;
  inited = 0;
  if ( !*((_QWORD *)a3 + 2) )
    goto LABEL_47;
  v12 = 0LL;
  v13 = 0LL;
  v14 = a3;
  while ( 1 )
  {
    v15 = (_QWORD *)*((_QWORD *)v14 + 3);
    if ( !v15 )
      break;
    v16 = *v15 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v15 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v16 = v15[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v16 )
      goto LABEL_18;
    v17 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, __int64, struct ATL::ATL_PROPMAP_ENTRY *, char *))v14
                                            + 2))(
                                             v15,
                                             v13,
                                             a3,
                                             a4);
    if ( !v17 )
    {
      inited = -2147467259;
      goto LABEL_47;
    }
    inited = ATL::AtlIPersistStreamInit_Save2(a1, a2, v17, &v23[*((_QWORD *)v14 + 4)], a5, 0);
    if ( inited < 0 )
      goto LABEL_47;
LABEL_40:
    ++v12;
    v13 = 48 * v12;
    v14 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a3 + 48 * v12);
    if ( !*((_QWORD *)v14 + 2) )
      goto LABEL_47;
    a4 = v23;
  }
  v15 = 0LL;
LABEL_18:
  if ( !*(_QWORD *)v14 )
    goto LABEL_40;
  v18 = *((unsigned int *)v14 + 10);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (_DWORD)v18 )
  {
    v19 = (LONGLONG *)&a4[*(_QWORD *)((char *)a3 + v13 + 32)];
    v20 = *((_WORD *)v14 + 22);
    pvarg.vt = v20;
    if ( v20 < 2u || v20 > 3u && (v20 <= 4u || v20 > 7u && v20 != 11 && (v20 <= 0xFu || v20 > 0x17u && v20 != 72)) )
    {
      pvarg.llVal = *v19;
      inited = ATL::CComVariant::WriteToStream(&pvarg, a1);
      if ( inited < 0 )
        goto LABEL_44;
      memset(&pvarg, 0, sizeof(pvarg));
LABEL_39:
      VariantClear(&pvarg);
      goto LABEL_40;
    }
    v21 = ((__int64 (__fastcall *)(struct IStream *, LONGLONG *, __int64, _QWORD))a1->lpVtbl->Write)(a1, v19, v18, 0LL);
LABEL_36:
    inited = v21;
    if ( v21 < 0 )
      goto LABEL_44;
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    goto LABEL_39;
  }
  if ( v15 != v10 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v25);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a5->lpVtbl->QueryInterface)(
           a5,
           *((_QWORD *)v14 + 3),
           &v25) < 0 )
      goto LABEL_43;
    v10 = (_QWORD *)*((_QWORD *)v14 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::GetProperty(v25, *((_DWORD *)v14 + 2), &pvarg) >= 0 )
  {
    v21 = ATL::CComVariant::WriteToStream(&pvarg, a1, *((_WORD *)v14 + 22));
    goto LABEL_36;
  }
LABEL_43:
  inited = -2147467259;
LABEL_44:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_47:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
  return (unsigned int)inited;
}
