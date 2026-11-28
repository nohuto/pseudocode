/*
 * XREFs of ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18027A958
 * Callers:
 *     ?CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180279A20 (-CreateResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180279F70 (-OpenResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1801EB7BC (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     BindCtx_SetMode_2 @ 0x180279628 (BindCtx_SetMode_2.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18027A904 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::_OpenOrCreateResource(
        IBindCtx **this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int8 a3,
        const struct _GUID *a4,
        void **a5)
{
  int StreamOnHGlobal; // ebx
  __int64 v9; // rax
  IBindCtx *v10; // rbx
  void *v11; // rcx
  unsigned __int64 v12; // rdi
  int v13; // eax
  HGLOBAL v14; // rsi
  HGLOBAL hGlobal; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[104]; // [rsp+50h] [rbp-B0h] BYREF

  StreamOnHGlobal = -2147467259;
  *a5 = 0LL;
  v9 = *(_QWORD *)&a2->guidType.Data1 - IRT_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_DATA )
    v9 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_DATA + 1);
  if ( !v9 )
  {
    hGlobal = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&hGlobal);
    StreamOnHGlobal = BindCtx_SetMode_2(this[3], 2 * (unsigned int)a3 + 32, (LPBC *)&hGlobal);
    if ( StreamOnHGlobal >= 0 )
    {
      v10 = this[2];
      v17 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
      StreamOnHGlobal = ((__int64 (__fastcall *)(IBindCtx *, HGLOBAL, const GUID *, GUID *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))v10->lpVtbl->RegisterObjectBound)(
                          v10,
                          hGlobal,
                          &BHID_Storage,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          &v17);
      if ( StreamOnHGlobal >= 0 )
        StreamOnHGlobal = (**v17)(v17, a4, a5);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
    }
    goto LABEL_8;
  }
  if ( !a3 && *((_DWORD *)this + 18) != -1 && _IsZoneIdentifierResource(a2) )
  {
    StreamOnHGlobal = StringCchPrintfW(v18, 100LL, L"[ZoneTransfer]\nZoneId=%lu\n", *((unsigned int *)this + 18));
    if ( StreamOnHGlobal >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( v18[v12] );
      hGlobal = 0LL;
      if ( v12 + 1 < v12 )
        return (unsigned int)-2147024362;
      v13 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(v11, 0, v12 + 1, &hGlobal);
      v14 = hGlobal;
      StreamOnHGlobal = v13;
      if ( v13 >= 0 )
        StringCchCopyNExW((STRSAFE_LPWSTR)hGlobal, v12 + 1, (char *)v18, v12, 0LL, 0LL, 0x300u);
      if ( StreamOnHGlobal >= 0 )
      {
        hGlobal = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&hGlobal);
        StreamOnHGlobal = CreateStreamOnHGlobal(v14, 1, (LPSTREAM *)&hGlobal);
        if ( StreamOnHGlobal < 0 )
          GlobalFree(v14);
        else
          StreamOnHGlobal = (**(__int64 (__fastcall ***)(HGLOBAL, const struct _GUID *, void **))hGlobal)(
                              hGlobal,
                              a4,
                              a5);
LABEL_8:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&hGlobal);
      }
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
