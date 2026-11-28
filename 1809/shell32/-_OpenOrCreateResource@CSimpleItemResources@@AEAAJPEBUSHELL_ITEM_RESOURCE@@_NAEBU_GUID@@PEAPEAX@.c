/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180273BF8
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180272CA0 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180273200 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801E7D68 (--$_AllocStringWorker@VCTGlobalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     BindCtx_SetMode_1 @ 0x1802728AC (BindCtx_SetMode_1.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180273BA4 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        IBindCtx **this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int8 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  __int64 v9; // rax
  IBindCtx *v10; // rbx
  __int64 v11; // rdx
  void *v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  HGLOBAL hGlobal; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[104]; // [rsp+40h] [rbp-C0h] BYREF

  v8 = -2147467259;
  *a5 = 0LL;
  v9 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v9 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( !v9 )
  {
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    v8 = BindCtx_SetMode_1(this[3], 2 * (unsigned int)a3 + 32, (LPBC *)&ppstm);
    if ( v8 >= 0 )
    {
      v10 = this[2];
      hGlobal = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hGlobal);
      v8 = ((__int64 (__fastcall *)(IBindCtx *, LPSTREAM, const GUID *, GUID *, HGLOBAL *))v10->lpVtbl->RegisterObjectBound)(
             v10,
             ppstm,
             &BHID_Storage,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &hGlobal);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(HGLOBAL, const struct _GUID *, void **))hGlobal)(hGlobal, a4, a5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&hGlobal);
    }
    goto LABEL_19;
  }
  if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
  {
    v8 = StringCchPrintfW(v18, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
    if ( v8 >= 0 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v18[v13] );
      v8 = _AllocStringWorker<CTGlobalAllocPolicy>(v12, v11, (char *)v18, v13, v15, &hGlobal);
      if ( v8 >= 0 )
      {
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        v8 = CreateStreamOnHGlobal(hGlobal, 1, &ppstm);
        if ( v8 < 0 )
          GlobalFree(hGlobal);
        else
          v8 = ((__int64 (__fastcall *)(LPSTREAM, const struct _GUID *, void **))ppstm->lpVtbl->QueryInterface)(
                 ppstm,
                 a4,
                 a5);
LABEL_19:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
      }
    }
  }
  return (unsigned int)v8;
}
