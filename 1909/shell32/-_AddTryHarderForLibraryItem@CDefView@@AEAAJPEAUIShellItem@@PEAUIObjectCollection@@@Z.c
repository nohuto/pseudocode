/*
 * XREFs of ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1801D1DF8
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801D1AA8 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C8EA0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ReplaceSearchIDListScope @ 0x1801F7224 (ReplaceSearchIDListScope.c)
 *     CreateTryHarderItem @ 0x1804E844C (CreateTryHarderItem.c)
 *     FolderMustForceFullText @ 0x1804EE1C4 (FolderMustForceFullText.c)
 */

__int64 __fastcall CDefView::_AddTryHarderForLibraryItem(CDefView *this, IUnknown *a2, struct IObjectCollection *a3)
{
  int TryHarderItem; // ebx
  HRESULT v7; // eax
  IShellFolder *v8; // rdi
  int v9; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v19[264]; // [rsp+290h] [rbp+190h] BYREF

  TryHarderItem = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, &pv);
  if ( TryHarderItem >= 0 )
  {
    TryHarderItem = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
    if ( TryHarderItem >= 0 )
    {
      TryHarderItem = STORAGE_SHCreateShellItemArrayFromShellItem(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v16);
      if ( TryHarderItem >= 0 )
      {
        TryHarderItem = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v16,
                          &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                          &v15);
        if ( TryHarderItem >= 0 )
        {
          FolderMustForceFullText(*((_QWORD *)this + 68));
          TryHarderItem = ReplaceSearchIDListScope(
                            *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
                            v15,
                            0LL,
                            (struct _ITEMIDLIST_ABSOLUTE **)&pshf);
          if ( TryHarderItem >= 0 )
          {
            LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
            StringCchPrintfW(v19, 260LL, Buffer, pv);
            v7 = SHGetIDListFromObject(a2, &ppidl);
            v8 = pshf;
            TryHarderItem = v7;
            if ( v7 >= 0 )
            {
              TryHarderItem = SHBindToFolderIDListParentEx(
                                0LL,
                                ppidl,
                                0LL,
                                &GUID_000214e6_0000_0000_c000_000000000046,
                                (void **)&pshf,
                                &pidl);
              if ( TryHarderItem >= 0 )
              {
                v9 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
                TryHarderItem = CreateTryHarderItem(0, v9, (_DWORD)pv, (_DWORD)pv, (__int64)v19, (__int64)v8);
                if ( TryHarderItem >= 0 )
                {
                  TryHarderItem = ((__int64 (__fastcall *)(struct IObjectCollection *, LPCITEMIDLIST))a3->lpVtbl->AddObject)(
                                    a3,
                                    pidl);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              CoTaskMemFree(ppidl);
            }
            CoTaskMemFree(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderItem;
}
