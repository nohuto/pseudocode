/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802AE588
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802AB940 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x1802D1418 (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x1802F7C4C (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1802AAEEC (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1802AE3AC (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall _GetConnectedSids(unsigned int a1, unsigned __int16 ***a2, unsigned int *a3)
{
  unsigned __int64 v3; // rbx
  int Instance; // edi
  int v8; // eax
  unsigned __int64 v9; // rsi
  int v10; // eax
  HLOCAL *v11; // rcx
  unsigned int v12; // eax
  bool v13; // zf
  struct IIdentityStore *ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 **v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 *))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 a1,
                 0LL,
                 0LL,
                 &v18);
    if ( Instance >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)&v19,
             2uLL);
      v9 = v20;
      Instance = v8;
      if ( v8 >= 0 )
      {
        do
        {
          Instance = NextObject<IPropertyStore>(v18, &v17);
          if ( Instance )
            break;
          Instance = _GetConnectedSidFromPropertyStore(v17, ppv, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v9 != v22
              || (v10 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64)&v19,
                          v9 + 1),
                  v9 = v20,
                  Instance = v10,
                  v10 >= 0) )
            {
              v20 = ++v9;
              v11 = (HLOCAL *)&v19[v9 - 1];
              if ( v11 )
                *v11 = hMem;
            }
            if ( Instance < 0 )
              LocalFree(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v19;
          v12 = v9;
          v13 = v9 == 0;
          v19 = 0LL;
          v9 = 0LL;
          v20 = 0LL;
          Instance = v13;
          v22 = 0LL;
          *a3 = v12;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v9 )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(v19[v3++]);
        while ( v3 < v9 );
      }
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v19);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v19);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
