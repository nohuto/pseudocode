/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18042DF7C
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18042E2B8 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180053700 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // rbx
  PCWSTR *v8; // rsi
  unsigned int v9; // r14d
  int v10; // eax
  const WCHAR *v11; // r12
  int v12; // eax
  PCWSTR *v13; // rax
  __int64 v14; // rcx
  const WCHAR *v15; // rax
  rsize_t v16; // r12
  WCHAR *v17; // rax
  const WCHAR *v18; // r14
  int v19; // eax
  PCWSTR *v20; // rax
  HRESULT inited; // eax
  unsigned int v22; // r14d
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 j; // r15
  HANDLE ProcessHeap; // rax
  HANDLE v27; // rax
  LPVOID lpMem; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-50h] BYREF
  PCWSTR *prgsz; // [rsp+30h] [rbp-48h] BYREF
  ULONG cElems[2]; // [rsp+38h] [rbp-40h]
  __int64 v32; // [rsp+40h] [rbp-38h]
  __int64 i; // [rsp+48h] [rbp-30h]
  const WCHAR *v34; // [rsp+50h] [rbp-28h] BYREF
  __int64 v35; // [rsp+58h] [rbp-20h]
  __int64 v36; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]

  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  v3 = 0;
  ppropvar->bstrblobVal.pData = 0LL;
  lpMem = 0LL;
  v29 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v29);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      389LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  prgsz = 0LL;
  *(_QWORD *)cElems = 0LL;
  v32 = 0LL;
  for ( i = 0LL; v9 < v29; ++v9 )
  {
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v34,
            *((_QWORD *)lpMem + v9),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v11 = v34;
      v34 = 0LL;
      v36 = 0LL;
      v35 = 0LL;
      if ( v7 != i )
        goto LABEL_10;
      v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&prgsz,
              v7 + 1);
      if ( v12 >= 0 )
      {
        v7 = *(_QWORD *)cElems;
        v8 = prgsz;
LABEL_10:
        *(_QWORD *)cElems = ++v7;
        v13 = &v8[v7 - 1];
        if ( v13 )
          *v13 = v11;
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v12);
      v7 = *(_QWORD *)cElems;
      v8 = prgsz;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x193,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v10);
    }
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  }
  v14 = 0x7FFFFFFFLL;
  v15 = &pszStart;
  do
  {
    if ( !*v15 )
      break;
    ++v15;
    --v14;
  }
  while ( v14 );
  v16 = 2 * (v15 - &pszStart);
  v17 = (WCHAR *)CoTaskMemAlloc(v16 + 2);
  v18 = v17;
  if ( !v17 )
  {
    v22 = -2147024882;
    v24 = 410LL;
    v23 = 2147942414LL;
    goto LABEL_27;
  }
  memcpy_s(v17, v16 + 2, &pszStart, v16);
  v18[v16 / 2] = 0;
  if ( v7 == i )
  {
    v19 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            (__int64)&prgsz,
            v7 + 1);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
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
      v24,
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
  if ( v29 )
  {
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *((LPVOID *)lpMem + v3++));
    }
    while ( v3 < v29 );
  }
  v27 = GetProcessHeap();
  HeapFree(v27, 0, lpMem);
  return v22;
}
