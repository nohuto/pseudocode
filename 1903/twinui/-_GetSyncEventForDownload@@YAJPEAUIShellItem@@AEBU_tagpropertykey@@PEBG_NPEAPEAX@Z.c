/*
 * XREFs of ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x180420384
 * Callers:
 *     ?GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18030ECF0 (-GetUIObjectOf@CAppInstanceFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18030F5AC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18030FD7C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetString @ 0x180011E64 (IPropertyStore_GetString.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSyncEventName@@YAJPEBG0PEAPEAG@Z @ 0x1804202CC (-CreateSyncEventName@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall _GetSyncEventForDownload(
        IShellItem *psi,
        const _tagpropertykey *key,
        const wchar_t *pszEventName,
        bool fIsDownloader,
        void **phEvent)
{
  int String; // ebx
  _GUID fmtid; // xmm0
  unsigned int pid; // eax
  IShellItem2 *ptr; // rbx
  HANDLE EventW; // rax
  Microsoft::WRL::ComPtr<IPropertyStore> spstore; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+48h] [rbp-38h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszEventName; // [rsp+50h] [rbp-30h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszName; // [rsp+58h] [rbp-28h] BYREF
  _tagpropertykey rgProps[1]; // [rsp+60h] [rbp-20h] BYREF

  spsi2.ptr_ = 0LL;
  *phEvent = (void *)-1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
  String = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&spsi2);
  if ( String >= 0 )
  {
    fmtid = key->fmtid;
    pid = key->pid;
    spstore.ptr_ = 0LL;
    ptr = spsi2.ptr_;
    rgProps[0].fmtid = fmtid;
    rgProps[0].pid = pid;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spstore);
    String = ((__int64 (__fastcall *)(IShellItem2 *, _tagpropertykey *, __int64))ptr->GetPropertyStoreForKeys)(
               ptr,
               rgProps,
               1LL);
    if ( String >= 0 )
    {
      spszName._psz = 0LL;
      CoTaskMemFree(0LL);
      String = IPropertyStore_GetString(spstore.ptr_, key, &spszName._psz);
      if ( String >= 0 )
      {
        spszEventName._psz = 0LL;
        CoTaskMemFree(0LL);
        String = CreateSyncEventName(spszName._psz, pszEventName, &spszEventName._psz);
        if ( String >= 0 )
        {
          EventW = CreateEventW(0LL, 1, !fIsDownloader, spszEventName._psz);
          *phEvent = EventW;
          if ( EventW == (HANDLE)-1LL )
            String = ResultFromKnownLastError();
          else
            String = 0;
        }
        CoTaskMemFree(spszEventName._psz);
      }
      CoTaskMemFree(spszName._psz);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spstore);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
  return (unsigned int)String;
}
