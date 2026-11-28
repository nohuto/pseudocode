/*
 * XREFs of ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802257C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x18009C890 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C5EF0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ReplaceSearchIDListScope @ 0x1801F7224 (ReplaceSearchIDListScope.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804E808C (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemFolderID::OnInvoke(CTryHarderItemFolderID *this, struct IUnknown *a2)
{
  int SearchFolderName; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  CTryHarderItem *v7; // rcx
  __int64 v8; // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IScope *v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v17; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v18; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v19[520]; // [rsp+80h] [rbp-80h] BYREF

  SearchFolderName = SHCreateItemInKnownFolder(
                       (const KNOWNFOLDERID *const)((char *)this + 72),
                       0,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv);
  if ( SearchFolderName >= 0 )
  {
    SearchFolderName = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v18);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                           ppv,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v15);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, struct IScope **))(*(_QWORD *)v18 + 32LL))(
                             v18,
                             v15,
                             &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &v14);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                               ppv,
                               0LL,
                               &v17);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = GetSearchFolderName(g_hinst, v5, v14, 0LL, &v12);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = StringCchPrintfW(v19, 520LL, v12, v17);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = ReplaceSearchIDListScope(
                                     *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
                                     0,
                                     v6,
                                     v19,
                                     v14,
                                     (__int64 *)v15,
                                     (ITEMIDLIST **)&pv);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = IUnknown_QueryService(
                                       *((IUnknown **)this + 2),
                                       (const GUID *const)&SID_STopLevelBrowser,
                                       &GUID_000214e2_0000_0000_c000_000000000046,
                                       &ppvOut);
                  if ( SearchFolderName >= 0 )
                  {
                    v8 = *(_QWORD *)ppvOut;
                    BrowserFlags = CTryHarderItem::GetBrowserFlags(v7, a2);
                    SearchFolderName = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(v8 + 88))(
                                         ppvOut,
                                         pv,
                                         BrowserFlags);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v12);
            }
            CoTaskMemFree(v17);
          }
          (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
