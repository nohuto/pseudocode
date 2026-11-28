/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1804195C8
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18008ADF0 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1802A75B8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z @ 0x18041916C (--$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProper.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18041BB48 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18041C4C0 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, const struct _tagpropertykey *, __int64 *); // rdi
  int v9; // eax
  int EnterpriseContextByName; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // rdi
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 *v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int128 v30; // [rsp+70h] [rbp-19h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+88h] [rbp-1h]
  __int64 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h]
  __int64 v36; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v30, (__int64)a2);
  v26 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v26);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v7 = v26;
    v8 = *(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v26 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    v9 = v8(v7, &PKEY_AppUserModel_PackageFullName, &v34);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x262,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      goto LABEL_23;
    }
    v25 = 0LL;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v34, 1LL, &v25);
    v6 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName >= 0 )
    {
      v13 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (char *)&v30 + 8,
              *(unsigned int *)(*v25 + 4));
      v6 = v13;
      if ( v13 >= 0 )
      {
        v14 = 0LL;
        v15 = v25;
        v16 = *v25;
        if ( !*(_DWORD *)(*v25 + 4) )
        {
LABEL_19:
          v6 = 0;
          goto LABEL_20;
        }
        v17 = 0LL;
        while ( 1 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v27,
                  *(const unsigned __int16 **)(v17 + v16 + 24),
                  0xFFFFFFFFFFFFFFFFuLL);
          v6 = v18;
          if ( v18 < 0 )
            break;
          v19 = v31;
          if ( v31 == v33 )
          {
            v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (char *)&v30 + 8,
                   v31 + 1);
            if ( (v6 & 0x80000000) != 0 )
            {
              v23 = v6;
              v24 = 627LL;
              goto LABEL_26;
            }
            v19 = v31;
          }
          v31 = v19 + 1;
          v20 = (_QWORD *)(*((_QWORD *)&v30 + 1) + 24 * v19);
          if ( v20 )
          {
            v20[1] = v28;
            v20[2] = v29;
            v21 = v27;
            v27 = 0LL;
            v29 = 0LL;
            v28 = 0LL;
            *v20 = v21;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          ++v14;
          v17 += 16LL;
          v15 = v25;
          v16 = *v25;
          if ( v14 >= *(unsigned int *)(*v25 + 4) )
            goto LABEL_19;
        }
        v23 = (unsigned int)v18;
        v24 = 626LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
LABEL_27:
        v15 = v25;
LABEL_20:
        if ( v15 )
          EdpUtilFreeEnterpriseContext();
        goto LABEL_22;
      }
      v11 = (unsigned int)v13;
      v12 = 622LL;
    }
    else
    {
      v11 = v6;
      v12 = 620LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v11);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x260,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v5);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (_QWORD *)this + 73,
    &v30);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((char *)&v30 + 8);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
  return v6;
}
