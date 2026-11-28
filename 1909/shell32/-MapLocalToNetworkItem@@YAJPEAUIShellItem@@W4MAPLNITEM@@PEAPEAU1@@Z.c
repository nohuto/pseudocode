/*
 * XREFs of ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x18035F724
 * Callers:
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18036226C (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180363388 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18046A5B0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x180234818 (BindCtx_CreateWithObjectParam_4.c)
 *     ?PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z @ 0x18035FA84 (-PathMapLocalToUNC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall MapLocalToNetworkItem(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-30h]
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v12; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath);
  if ( v4 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszPath[v7] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, pszPath, v7, v10, (char **)&v12);
    }
    else
    {
      v8 = PathMapLocalToUNC(pszPath, (unsigned __int16 **)&v12);
    }
    v4 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v4 = BindCtx_CreateWithObjectParam_4((__int64)L"Don't Translate Aliases", 0LL, &pbc);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemFromParsingName(v12, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        SafeRelease<IUpdatableItemSet>((__int64 *)&pbc);
      }
      CoTaskMemFree((LPVOID)v12);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v4;
}
