/*
 * XREFs of _lambda_0de51b539307fccd20f7137b54ef81f5_::operator() @ 0x1801B6DCC
 * Callers:
 *     _lambda_0de51b539307fccd20f7137b54ef81f5_::_lambda_invoker_cdecl_ @ 0x1801B6230 (_lambda_0de51b539307fccd20f7137b54ef81f5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1801B7418 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x1801BAC7C (_MergeExtensionListIntoArray.c)
 */

__int64 __fastcall lambda_0de51b539307fccd20f7137b54ef81f5_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSimpleCaseInsensitiveOrdinalStringArray **a4)
{
  CSimpleCaseInsensitiveOrdinalStringArray *v5; // rax
  CSimpleCaseInsensitiveOrdinalStringArray *v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  CSimpleCaseInsensitiveOrdinalStringArray *v12; // rsi
  const WCHAR *v13; // r15
  int v14; // ebp
  __int64 v15; // rbx
  unsigned __int64 v16; // r9
  int v17; // eax
  void *v18; // rbx
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  HLOCAL *bIgnoreCase; // [rsp+20h] [rbp-48h]
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF
  int v26; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CSimpleCaseInsensitiveOrdinalStringArray *)operator new(
                                                     (DirectUI *)0x20,
                                                     (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x20uLL);
    v7 = 0;
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
  }
  else
  {
    v7 = 0;
    v6 = 0LL;
  }
  *a4 = v6;
  if ( !v6 )
    goto LABEL_34;
  bIgnoreCase = &hMem;
  hMem = 0LL;
  v8 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v26);
  v11 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147024894 )
      goto LABEL_11;
  }
  else
  {
    if ( v26 == 7 )
      v11 = MergeExtensionListIntoArray((LPCWCH)hMem);
    LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v11 >= 0 )
  {
LABEL_11:
    v12 = *a4;
    v13 = L".exe";
    v14 = 0;
    while ( v14 >= 0 )
    {
      v15 = 0LL;
      if ( *((_QWORD *)v12 + 1) )
      {
        while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v12 + 8 * v15), -1, v13, -1, 1) != 2 )
        {
          if ( (unsigned __int64)++v15 >= *((_QWORD *)v12 + 1) )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        pv = 0LL;
        v16 = -1LL;
        do
          ++v16;
        while ( v13[v16] );
        v17 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v13, v16, (__int64)bIgnoreCase, (char **)&pv);
        v18 = pv;
        v14 = v17;
        if ( v17 >= 0 )
        {
          v19 = *((_QWORD *)v12 + 1);
          v14 = 0;
          if ( v19 != *((_QWORD *)v12 + 3)
            || (v14 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                        (__int64)v12,
                        v19 + 1),
                v14 >= 0) )
          {
            v20 = (_QWORD *)(*(_QWORD *)v12 + 8 * (*((_QWORD *)v12 + 1))++);
            if ( v20 )
              *v20 = v18;
          }
          if ( v14 >= 0 )
            v18 = 0LL;
        }
        CoTaskMemFree(v18);
      }
      v21 = -1LL;
      while ( v13[++v21] != 0 )
        ;
      v13 += v21 + 1;
      if ( !*v13 )
      {
        if ( v14 >= 0 && !atexit(DestroyLocalMachineOnlyList) )
          goto LABEL_34;
        break;
      }
    }
  }
  if ( *a4 )
    CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(*a4, v9);
  *a4 = 0LL;
LABEL_34:
  LOBYTE(v7) = *a4 != 0LL;
  return v7;
}
