/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18042C5CC
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18042C904 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041294 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019F318 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // rbx
  PCWSTR *v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // r12d
  int v11; // eax
  rsize_t v12; // rcx
  int v13; // eax
  PCWSTR *v14; // rax
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  WCHAR *v17; // rax
  const WCHAR *v18; // r12
  int v19; // eax
  PCWSTR *v20; // rax
  HRESULT inited; // eax
  unsigned int v22; // r14d
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 j; // r15
  HANDLE ProcessHeap; // rax
  HANDLE v27; // rax
  rsize_t SourceSize; // [rsp+20h] [rbp-60h]
  rsize_t SourceSizea; // [rsp+20h] [rbp-60h]
  LPVOID lpMem; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-48h] BYREF
  PCWSTR *prgsz; // [rsp+40h] [rbp-40h] BYREF
  ULONG cElems[2]; // [rsp+48h] [rbp-38h]
  __int64 v34; // [rsp+50h] [rbp-30h]
  __int64 i; // [rsp+58h] [rbp-28h]
  rsize_t v36; // [rsp+60h] [rbp-20h] BYREF
  __int64 v37; // [rsp+68h] [rbp-18h]
  __int64 v38; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  v3 = 0;
  ppropvar->bstrblobVal.pData = 0LL;
  lpMem = 0LL;
  v31 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v31);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  v7 = 0LL;
  v8 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v9 = 0LL;
  prgsz = 0LL;
  v10 = 0;
  v34 = 0LL;
  for ( i = 0LL; v10 < v31; ++v10 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v36,
            *((_QWORD *)lpMem + v10),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v12 = v36;
      SourceSize = v36;
      v36 = 0LL;
      v38 = 0LL;
      v37 = 0LL;
      if ( v7 != v9 )
        goto LABEL_10;
      v13 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&prgsz,
              v7 + 1);
      if ( v13 >= 0 )
      {
        v9 = i;
        v7 = *(_QWORD *)cElems;
        v8 = prgsz;
        v12 = SourceSize;
LABEL_10:
        *(_QWORD *)cElems = ++v7;
        v14 = &v8[v7 - 1];
        if ( v14 )
          *v14 = (PCWSTR)v12;
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        405LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v13);
      v9 = i;
      v7 = *(_QWORD *)cElems;
      v8 = prgsz;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        403LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v11);
    }
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  }
  v15 = 0x7FFFFFFFLL;
  v16 = &pszStart;
  do
  {
    if ( !*v16 )
      break;
    ++v16;
    --v15;
  }
  while ( v15 );
  SourceSizea = 2 * (v16 - &pszStart);
  v17 = (WCHAR *)CoTaskMemAlloc(SourceSizea + 2);
  v18 = v17;
  if ( !v17 )
  {
    v22 = -2147024882;
    v24 = 410LL;
    v23 = 2147942414LL;
    goto LABEL_27;
  }
  memcpy_s_0(v17, SourceSizea + 2, &pszStart, SourceSizea);
  v18[SourceSizea / 2] = 0;
  if ( v7 == v9 )
  {
    v19 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)&prgsz,
            v7 + 1);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        411LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v19);
      v7 = *(_QWORD *)cElems;
      v8 = prgsz;
      goto LABEL_23;
    }
    v7 = *(_QWORD *)cElems;
    v8 = prgsz;
  }
  *(_QWORD *)cElems = ++v7;
  v20 = &v8[v7 - 1];
  if ( v20 )
    *v20 = v18;
LABEL_23:
  inited = InitPropVariantFromStringVector(v8, v7, ppropvar);
  v22 = inited;
  if ( inited < 0 )
  {
    v23 = (unsigned int)inited;
    v24 = 412LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)v23);
    goto LABEL_28;
  }
  v22 = 0;
LABEL_28:
  for ( j = 0LL; j < v7; ++j )
    CoTaskMemFree((LPVOID)v8[j]);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&prgsz);
  if ( v31 )
  {
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *((LPVOID *)lpMem + v3++));
    }
    while ( v3 < v31 );
  }
  v27 = GetProcessHeap();
  HeapFree(v27, 0, lpMem);
  return v22;
}
