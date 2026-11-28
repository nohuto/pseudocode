/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180451AA4
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x180451DC8 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180086888 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011D8E8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  PROPVARIANT *v2; // r13
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  PCWSTR *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // r12d
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  const WCHAR *v15; // r13
  PCWSTR *v16; // rcx
  const WCHAR *v17; // r12
  unsigned int v18; // r14d
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  PCWSTR *v22; // rcx
  HRESULT inited; // eax
  unsigned __int64 i; // r15
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  void *v27; // rbx
  HANDLE v28; // rax
  _QWORD v29[3]; // [rsp+28h] [rbp-39h] BYREF
  char v30; // [rsp+40h] [rbp-21h]
  LPVOID lpMem; // [rsp+48h] [rbp-19h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-11h] BYREF
  PCWSTR *prgsz; // [rsp+58h] [rbp-9h] BYREF
  ULONG cElems[2]; // [rsp+60h] [rbp-1h]
  __int64 v35; // [rsp+68h] [rbp+7h]
  __int64 v36; // [rsp+70h] [rbp+Fh]
  const WCHAR *v37; // [rsp+78h] [rbp+17h] BYREF
  __int64 v38; // [rsp+80h] [rbp+1Fh]
  __int64 v39; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = ppropvar;
  v29[0] = ppropvar;
  *(_OWORD *)&ppropvar->vt = 0LL;
  ppropvar->bstrblobVal.pData = 0LL;
  v3 = 0;
  lpMem = 0LL;
  v32 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v32);
  v6 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v6;
  }
  v29[1] = &v32;
  v29[2] = &lpMem;
  v30 = 1;
  v8 = 0LL;
  prgsz = 0LL;
  v9 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v35 = 0LL;
  v10 = 0LL;
  v36 = 0LL;
  v11 = 0;
  if ( !v32 )
    goto LABEL_15;
  do
  {
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v37,
            *((const unsigned __int16 **)lpMem + v11),
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 403LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v13,
        v14,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)v12);
      goto LABEL_13;
    }
    v15 = v37;
    v37 = 0LL;
    v39 = 0LL;
    v38 = 0LL;
    v12 = 0;
    if ( v9 != v10
      || (v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  (__int64)&prgsz,
                  v9 + 1),
          v10 = v36,
          v9 = *(_QWORD *)cElems,
          v8 = prgsz,
          v12 >= 0) )
    {
      *(_QWORD *)cElems = ++v9;
      v16 = &v8[v9 - 1];
      if ( v16 )
        *v16 = v15;
    }
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 405LL;
      goto LABEL_12;
    }
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    ++v11;
  }
  while ( v11 < v32 );
  v2 = (PROPVARIANT *)v29[0];
LABEL_15:
  wil::make_cotaskmem_string_nothrow(v29, (char *)&pszStart, 0xFFFFFFFFFFFFFFFFuLL, v5);
  v17 = (const WCHAR *)v29[0];
  if ( !v29[0] )
  {
    v18 = -2147024882;
    v19 = 2147942414LL;
    v20 = 410LL;
    goto LABEL_25;
  }
  v29[0] = 0LL;
  v21 = 0;
  if ( v9 != v10
    || (v21 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&prgsz,
                v9 + 1),
        v9 = *(_QWORD *)cElems,
        v8 = prgsz,
        v21 >= 0) )
  {
    *(_QWORD *)cElems = ++v9;
    v22 = &v8[v9 - 1];
    if ( v22 )
      *v22 = v17;
  }
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      411LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)(unsigned int)v21);
  inited = InitPropVariantFromStringVector(v8, v9, v2);
  v18 = inited;
  if ( inited >= 0 )
  {
    v18 = 0;
  }
  else
  {
    v19 = (unsigned int)inited;
    v20 = 412LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)v19);
  }
  for ( i = 0LL; i < v9; ++i )
    CoTaskMemFree((LPVOID)v8[i]);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&prgsz);
  if ( v32 )
  {
    do
    {
      v25 = (void *)*((_QWORD *)lpMem + v3);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v25);
      ++v3;
    }
    while ( v3 < v32 );
  }
  v27 = lpMem;
  v28 = GetProcessHeap();
  HeapFree(v28, 0, v27);
  return v18;
}
