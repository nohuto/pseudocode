/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1803F1000
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180309EEC (-_GetExtensionListItemPropertyStoreForAppItem@@YAJPEAUIShellItem@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803F0D14 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803F1370 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803F472C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int Instance; // edi
  unsigned int v7; // esi
  WCHAR *v8; // rbx
  struct IExtensionListItem *v9; // rcx
  struct IExtensionListItem *v10; // rcx
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  struct IExtensionListItem *v15; // [rsp+98h] [rbp+48h] BYREF

  lpString1[1] = (LPCWCH)-2LL;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  Instance = CExtensionList::CreateInstance(
               a2,
               0LL,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (CExtensionList **)&v12);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    v7 = 0;
    if ( Instance >= 0 )
    {
      while ( v7 < v14 )
      {
        v15 = 0LL;
        Instance = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v12 + 32LL))(
                     v12,
                     v7,
                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                     &v15);
        if ( Instance >= 0 )
        {
          lpString1[0] = 0LL;
          Instance = GetAppIdForExtensionListItem(v15, (unsigned __int16 **)lpString1);
          v8 = (WCHAR *)lpString1[0];
          if ( Instance >= 0 && CompareStringOrdinal(lpString1[0], -1, lpString2, -1, 1) == 2 )
          {
            Instance = _MapExtensionToAppItem(v15, 0LL, a3);
            if ( Instance >= 0 )
            {
              CoTaskMemFree(v8);
              v10 = v15;
              if ( v15 )
              {
                v15 = 0LL;
                (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              break;
            }
          }
          CoTaskMemFree(v8);
        }
        v9 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++v7;
        if ( Instance < 0 )
          break;
      }
      if ( Instance >= 0 && !*a3 )
        Instance = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v12);
  return (unsigned int)Instance;
}
