/*
 * XREFs of _lambda_d1b3a290df6ae5ce93ec5d4aadd4955a_::operator() @ 0x18020155C
 * Callers:
 *     _lambda_d1b3a290df6ae5ce93ec5d4aadd4955a_::_lambda_invoker_cdecl_ @ 0x180200690 (_lambda_d1b3a290df6ae5ce93ec5d4aadd4955a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18008FE10 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801063CC (atexit.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1802019FC (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x180205368 (_MergeExtensionListIntoArray.c)
 */

__int64 __fastcall lambda_d1b3a290df6ae5ce93ec5d4aadd4955a_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSimpleCaseInsensitiveOrdinalStringArray **a4)
{
  CSimpleCaseInsensitiveOrdinalStringArray *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  CSimpleCaseInsensitiveOrdinalStringArray *v10; // rsi
  const WCHAR *v11; // r15
  int v12; // ebp
  __int64 v13; // rbx
  unsigned __int64 v14; // r9
  int v15; // eax
  void *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rax
  HLOCAL *bIgnoreCase; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  v5 = (CSimpleCaseInsensitiveOrdinalStringArray *)operator new(
                                                     (DirectUI *)0x20,
                                                     (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  *a4 = v5;
  if ( v5 )
  {
    bIgnoreCase = &hMem;
    hMem = 0LL;
    v9 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v23);
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
        v9 = 0;
    }
    else
    {
      if ( v23 == 7 )
        v9 = MergeExtensionListIntoArray((LPCWCH)hMem);
      LocalFree(hMem);
      hMem = 0LL;
    }
    if ( v9 >= 0 )
    {
      v10 = *a4;
      v11 = L".exe";
      v12 = 0;
      while ( v12 >= 0 )
      {
        v13 = 0LL;
        if ( *((_QWORD *)v10 + 1) )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v10 + 8 * v13), -1, v11, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v13 >= *((_QWORD *)v10 + 1) )
              goto LABEL_17;
          }
        }
        else
        {
LABEL_17:
          pv = 0LL;
          v14 = -1LL;
          do
            ++v14;
          while ( v11[v14] );
          v15 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v11, v14, (__int64)bIgnoreCase, (char **)&pv);
          v16 = pv;
          v12 = v15;
          if ( v15 >= 0 )
          {
            v17 = *((_QWORD *)v10 + 1);
            v12 = 0;
            if ( v17 != *((_QWORD *)v10 + 3)
              || (v12 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)v10,
                          v17 + 1),
                  v12 >= 0) )
            {
              v18 = (_QWORD *)(*(_QWORD *)v10 + 8 * (*((_QWORD *)v10 + 1))++);
              if ( v18 )
                *v18 = v16;
            }
            if ( v12 >= 0 )
              v16 = 0LL;
          }
          CoTaskMemFree(v16);
        }
        v19 = -1LL;
        do
          ++v19;
        while ( v11[v19] );
        v11 += v19 + 1;
        if ( !*v11 )
        {
          if ( v12 >= 0 && !atexit(DestroyLocalMachineOnlyList) )
            goto LABEL_35;
          break;
        }
      }
    }
    if ( *a4 )
      CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(*a4, v7);
    *a4 = 0LL;
  }
LABEL_35:
  LOBYTE(v6) = *a4 != 0LL;
  return v6;
}
