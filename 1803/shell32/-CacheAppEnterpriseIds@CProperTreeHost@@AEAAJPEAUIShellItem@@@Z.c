/*
 * XREFs of ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180388768
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x180070648 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x18022ADA8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1803571C4 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180357BC4 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z @ 0x18038854C (--$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProper.c)
 */

__int64 __fastcall CProperTreeHost::CacheAppEnterpriseIds(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int EnterpriseContextByName; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 *v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 *v23; // [rsp+20h] [rbp-39h] BYREF
  __int64 v24; // [rsp+28h] [rbp-31h] BYREF
  __int64 v25; // [rsp+30h] [rbp-29h] BYREF
  __int64 v26; // [rsp+38h] [rbp-21h]
  __int64 v27; // [rsp+40h] [rbp-19h]
  __int64 v28; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29; // [rsp+50h] [rbp-9h]
  __int64 v30; // [rsp+58h] [rbp-1h]
  __int128 v31; // [rsp+60h] [rbp+7h] BYREF
  __int64 v32; // [rsp+70h] [rbp+17h]
  __int64 v33; // [rsp+78h] [rbp+1Fh]
  __int64 v34; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v32 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v31, (__int64)a2);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v24;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64 *))(*(_QWORD *)v6 + 136LL))(
           v6,
           &PKEY_AppUserModel_PackageFullName,
           &v28);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x247,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v7);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      goto LABEL_24;
    }
    v23 = 0LL;
    EnterpriseContextByName = EdpUtilGetEnterpriseContextByName(v28, 1LL, &v23);
    v5 = EnterpriseContextByName | 0x10000000;
    if ( EnterpriseContextByName >= 0 )
    {
      v11 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
              (__int64)&v31 + 8,
              *(unsigned int *)(*v23 + 4));
      v5 = v11;
      if ( v11 >= 0 )
      {
        v12 = v23;
        v13 = 0LL;
        v14 = *v23;
        if ( !*(_DWORD *)(*v23 + 4) )
        {
LABEL_20:
          v5 = 0;
LABEL_21:
          if ( v12 )
            EdpUtilFreeEnterpriseContext();
          goto LABEL_23;
        }
        v15 = 0LL;
        while ( 1 )
        {
          v16 = *(_QWORD *)(v15 + v14 + 24);
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v25,
                  v16,
                  0xFFFFFFFFFFFFFFFFuLL);
          v5 = v17;
          if ( v17 < 0 )
            break;
          v18 = v32;
          if ( v32 == v34 )
          {
            v5 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                   (__int64)&v31 + 8,
                   v32 + 1);
            if ( (v5 & 0x80000000) != 0 )
            {
              v21 = v5;
              v22 = 600LL;
              goto LABEL_27;
            }
            v18 = v32;
          }
          v32 = v18 + 1;
          v19 = (_QWORD *)(*((_QWORD *)&v31 + 1) + 8 * (3 * (v18 + 1) - 3));
          if ( v19 )
          {
            v19[1] = v26;
            v19[2] = v27;
            *v19 = v25;
            v25 = 0LL;
            v27 = 0LL;
            v26 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v12 = v23;
          ++v13;
          v15 += 16LL;
          v14 = *v23;
          if ( v13 >= *(unsigned int *)(*v23 + 4) )
            goto LABEL_20;
        }
        v21 = (unsigned int)v17;
        v22 = 599LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
LABEL_10:
        v12 = v23;
        goto LABEL_21;
      }
      v9 = (unsigned int)v11;
      v10 = 595LL;
    }
    else
    {
      v9 = v5;
      v10 = 593LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v9);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x245,
    (__int64)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
    (_QWORD *)this + 72,
    &v31);
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)&v31 + 8);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v31);
  return v5;
}
