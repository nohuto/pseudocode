/*
 * XREFs of ?_MapExtensionsToAppItems@@YAJPEAUIExtensionList@@PEAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x1801D8CE4
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1801D8EC8 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B9CBC (-Add@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801D8C68 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _MapExtensionsToAppItems(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), __int64 a2)
{
  __int64 *ppv; // rax
  int i; // ebx
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall **v7)(_QWORD, GUID *, __int64 *); // rax
  unsigned int v8; // edi
  int v9; // eax
  void *v10; // r8
  struct IExtensionListItem *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct IShellItem *v14; // rcx
  struct IExtensionListItem *v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-10h] BYREF
  struct IAppListItem *v19; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v18);
  i = SHGetKnownFolderItem(
        &FOLDERID_AppsFolder,
        KF_FLAG_DONT_VERIFY,
        0LL,
        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
        (void **)ppv);
  if ( i >= 0 )
  {
    v6 = *a1;
    v17 = 0LL;
    i = (*v6)(a1, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &v17);
    if ( i >= 0 )
    {
      v7 = *a1;
      v21 = 0LL;
      i = (*v7)(a1, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v21);
      if ( i >= 0 )
      {
        v8 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v20); i >= 0; ++v8 )
        {
          if ( v8 >= v20 )
            break;
          v16 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v21 + 32LL))(
                v21,
                v8,
                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                &v16);
          if ( i >= 0 )
          {
            v19 = 0LL;
            v9 = _MapExtensionToAppItem(v16, v18, &v19);
            if ( v9 < 0 )
            {
              if ( v9 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 1LL);
            }
            else
            {
              i = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::Add(
                    a2,
                    (__int64 *)&v19,
                    v10);
            }
            if ( v19 )
              (*(void (__fastcall **)(struct IAppListItem *))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v11 = v16;
          if ( v16 )
          {
            v16 = 0LL;
            (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      v12 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)i;
}
