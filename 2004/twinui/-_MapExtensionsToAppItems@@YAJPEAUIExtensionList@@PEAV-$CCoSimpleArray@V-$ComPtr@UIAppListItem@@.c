/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1803F47A4
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1803F2428 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A360 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011A89C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1803F472C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2)
{
  int i; // ebx
  unsigned int v5; // esi
  int v6; // eax
  void *v7; // r8
  __int64 v8; // rdx
  struct IAppListItem **v9; // rdx
  struct IAppListItem *v10; // rcx
  struct IExtensionListItem *v11; // rcx
  struct IAppListItem *v13; // [rsp+30h] [rbp-20h] BYREF
  struct IExtensionListItem *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)&ppv);
  if ( i >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    i = (**a1)(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v15);
    if ( i >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      i = (**a1)(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v18);
      if ( i >= 0 )
      {
        v5 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17); i >= 0; ++v5 )
        {
          if ( v5 >= v17 )
            break;
          v14 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v18 + 32LL))(
                v18,
                v5,
                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                &v14);
          if ( i >= 0 )
          {
            v13 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
            v6 = _MapExtensionToAppItem(v14, ppv, &v13);
            if ( v6 < 0 )
            {
              if ( v6 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, 1LL);
            }
            else
            {
              v8 = a2[1];
              i = 0;
              if ( v8 != a2[3]
                || (i = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)a2,
                          v8 + 1,
                          v7),
                    i >= 0) )
              {
                v9 = (struct IAppListItem **)(*a2 + 8 * a2[1]++);
                if ( v9 )
                {
                  v10 = v13;
                  *v9 = v13;
                  if ( v10 )
                    (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v10 + 8LL))(v10);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
          v11 = v14;
          if ( v14 )
          {
            v14 = 0LL;
            (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)i;
}
