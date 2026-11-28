/*
 * XREFs of ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4614
 * Callers:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4614 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z @ 0x1804A7D40 (-Load@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804A4614 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804A8498 (-PutProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 *     ?ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z @ 0x1804A8DD4 (-ReadFromStream@CComVariant@ATL@@QEAAJPEAUIStream@@G@Z.c)
 */

__int64 __fastcall ATL::AtlIPersistStreamInit_Load2(
        struct IStream *a1,
        struct ATL::ATL_PROPMAP_ENTRY *a2,
        char *a3,
        struct IUnknown *a4,
        bool a5)
{
  struct IUnknown *v6; // rsi
  int inited; // ebx
  __int64 result; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  struct ATL::ATL_PROPMAP_ENTRY *v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  struct ATL::ATL_PROPMAP_ENTRY *v15; // rax
  __int64 v16; // rax
  SAFEARRAY **v17; // rsi
  __int64 v18; // r8
  unsigned __int16 v19; // ax
  __int64 v20; // rdx
  VARTYPE v21; // ax
  unsigned int v22; // eax
  char *v24; // [rsp+38h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  __int64 v26; // [rsp+58h] [rbp-20h] BYREF
  struct IDispatch *v27; // [rsp+60h] [rbp-18h] BYREF

  v24 = a3;
  v6 = a4;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147942487LL;
  inited = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, _QWORD))a1->lpVtbl->Read)(
               a1,
               &v26,
               4LL,
               0LL);
    inited = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v26 > 0x301 )
      return 2147500037LL;
    a3 = v24;
  }
  v27 = 0LL;
  v26 = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
    goto LABEL_70;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a2;
  while ( 1 )
  {
    v13 = (_QWORD *)*((_QWORD *)v12 + 3);
    if ( !v13 )
      break;
    v14 = *v13 - *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1;
    if ( *v13 == *(_QWORD *)&GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data1 )
      v14 = v13[1] - *(_QWORD *)GUID_2a6e293d_2595_11d3_b64c_00c04f79498e.Data4;
    if ( v14 )
      break;
    v15 = (struct ATL::ATL_PROPMAP_ENTRY *)(*((__int64 (__fastcall **)(_QWORD *, _QWORD, char *, __int64))v12 + 2))(
                                             v13,
                                             0LL,
                                             a3,
                                             8LL);
    if ( !v15 )
    {
      inited = -2147467259;
      goto LABEL_70;
    }
    inited = ATL::AtlIPersistStreamInit_Load2(a1, v15, &v24[*((_QWORD *)v12 + 4)], v6, 0);
    if ( inited < 0 )
      goto LABEL_70;
LABEL_63:
    ++v10;
    v11 = 48 * v10;
    v12 = (struct ATL::ATL_PROPMAP_ENTRY *)((char *)a2 + 48 * v10);
    if ( !*((_QWORD *)v12 + 2) )
      goto LABEL_70;
    a3 = v24;
  }
  if ( !*(_QWORD *)v12 )
    goto LABEL_63;
  memset(&pvarg, 0, sizeof(pvarg));
  v16 = *((_QWORD *)v12 + 4);
  pvarg.vt = 0;
  v17 = (SAFEARRAY **)&a3[v16];
  v18 = *((unsigned int *)v12 + 10);
  if ( (_DWORD)v18 )
  {
    v19 = *((_WORD *)v12 + 22);
    if ( v19 > 0xDu )
    {
      if ( v19 < 0x10u )
        goto LABEL_30;
      if ( v19 <= 0x17u || v19 == 72 )
      {
LABEL_48:
        inited = ((__int64 (__fastcall *)(struct IStream *, SAFEARRAY **, __int64, _QWORD))a1->lpVtbl->Read)(
                   a1,
                   v17,
                   v18,
                   0LL);
        if ( inited < 0 )
          goto LABEL_67;
        goto LABEL_49;
      }
      if ( v19 != 4095 )
      {
        if ( v19 != 8209 || !*v17 )
          goto LABEL_30;
        SafeArrayDestroy(*v17);
LABEL_38:
        *v17 = 0LL;
        goto LABEL_30;
      }
    }
    else
    {
      if ( v19 == 13 )
      {
LABEL_36:
        if ( !*v17 )
          goto LABEL_30;
        (*(void (__fastcall **)(SAFEARRAY *, _QWORD, __int64, __int64))(*(_QWORD *)&(*v17)->cDims + 16LL))(
          *v17,
          0LL,
          v18,
          8LL);
        goto LABEL_38;
      }
      if ( v19 < 2u )
        goto LABEL_30;
      if ( v19 <= 3u )
        goto LABEL_48;
      if ( v19 <= 4u )
        goto LABEL_30;
      if ( v19 <= 7u )
        goto LABEL_48;
      if ( v19 != 8 )
      {
        if ( v19 != 9 )
        {
          if ( v19 == 11 )
            goto LABEL_48;
          goto LABEL_30;
        }
        goto LABEL_36;
      }
    }
    if ( !*v17 )
      goto LABEL_30;
    SysFreeString(&(*v17)->cDims);
    goto LABEL_38;
  }
LABEL_30:
  inited = ATL::CComVariant::ReadFromStream(&pvarg, a1, *((_WORD *)v12 + 22));
  if ( inited < 0 )
    goto LABEL_67;
  if ( *((_WORD *)v12 + 22) == 13 && ((pvarg.vt - 9) & 0xFFFB) == 0 )
  {
    if ( pvarg.llVal )
    {
      v20 = *((_QWORD *)v12 + 3);
      if ( v20 )
      {
        (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))pvarg.llVal)(pvarg.llVal, v20, v17);
LABEL_49:
        if ( pvarg.vt != 4095 )
        {
LABEL_52:
          VariantClear(&pvarg);
          v6 = a4;
          goto LABEL_63;
        }
        v21 = 8;
LABEL_51:
        pvarg.vt = v21;
        goto LABEL_52;
      }
    }
  }
  v22 = *((_DWORD *)v12 + 10);
  if ( v22 )
  {
    memcpy_0(v17, &pvarg.decVal.8, v22);
    v21 = 0;
    pvarg.bVal = 0;
    goto LABEL_51;
  }
  if ( *(_QWORD *)((char *)a2 + v11 + 24) == v26 )
  {
    v6 = a4;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v27);
    v6 = a4;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IDispatch **))a4->lpVtbl->QueryInterface)(
           a4,
           *((_QWORD *)v12 + 3),
           &v27) < 0 )
      goto LABEL_66;
    v26 = *((_QWORD *)v12 + 3);
  }
  if ( (int)ATL::CComDispatchDriver::PutProperty(v27, *((_DWORD *)v12 + 2), &pvarg) >= 0 )
  {
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    goto LABEL_63;
  }
LABEL_66:
  inited = -2147467259;
LABEL_67:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_70:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
  return (unsigned int)inited;
}
