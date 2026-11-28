/*
 * XREFs of ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180226BA8
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180226E28 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18003A8C0 (SHCreateItemFromParsingName.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180093C64 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800BD360 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CreateTryHarderPinnedLibrary @ 0x180228134 (CreateTryHarderPinnedLibrary.c)
 */

__int64 __fastcall CTryHarderFactory::_AddPinnedItemHelper(
        CTryHarderFactory *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectCollection *a4,
        int *a5)
{
  HRESULT TryHarderPinnedLibrary; // ebx
  BOOL v9; // ecx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-E0h]
  LPCWSTR pszStr1; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v22[264]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset_0(&v20.ftCreationTime, 0, 0x24CuLL);
  v20.dwFileAttributes = 128;
  TryHarderPinnedLibrary = _CreateFileSysBindCtx(0LL, &v20, &pbc);
  if ( TryHarderPinnedLibrary >= 0 )
  {
    TryHarderPinnedLibrary = SHCreateItemFromParsingName(a3, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TryHarderPinnedLibrary >= 0 )
    {
      TryHarderPinnedLibrary = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                                 ppv,
                                 0LL,
                                 &pszStr1);
      if ( TryHarderPinnedLibrary >= 0 )
      {
        v9 = 1;
        if ( a2 && *a2 )
          v9 = StrCmpICW(pszStr1, a2) != 0;
        if ( v9 )
        {
          LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
          StringCchPrintfW(v22, 260LL, Buffer, pszStr1);
          TryHarderPinnedLibrary = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                                     ppv,
                                     &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                                     &v18);
          if ( TryHarderPinnedLibrary >= 0 )
          {
            TryHarderPinnedLibrary = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v18 + 32LL))(
                                       v18,
                                       0LL,
                                       &pshf,
                                       &pidl);
            if ( TryHarderPinnedLibrary >= 0 )
            {
              v10 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
              TryHarderPinnedLibrary = CreateTryHarderPinnedLibrary(
                                         (struct IShellItem *)ppv,
                                         v10,
                                         (unsigned __int16 *)pszStr1,
                                         v22,
                                         v12,
                                         (__int64)&v15);
              if ( TryHarderPinnedLibrary >= 0 )
              {
                TryHarderPinnedLibrary = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a4->lpVtbl->AddObject)(
                                           a4,
                                           v15);
                if ( TryHarderPinnedLibrary >= 0 )
                  ++*a5;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              CoTaskMemFree((LPVOID)pidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)TryHarderPinnedLibrary;
}
