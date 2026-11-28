/*
 * XREFs of _lambda_dbea7d9c0b4b8a82da518d0d258ee58c_::operator() @ 0x1802242B8
 * Callers:
 *     _lambda_dbea7d9c0b4b8a82da518d0d258ee58c_::_lambda_invoker_cdecl_ @ 0x180223000 (_lambda_dbea7d9c0b4b8a82da518d0d258ee58c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x180111FDC (atexit.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x18022465C (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x180228398 (_MergeExtensionListIntoArray.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_dbea7d9c0b4b8a82da518d0d258ee58c_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CSimpleCaseInsensitiveOrdinalStringArray **a4)
{
  _OWORD *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  CSimpleCaseInsensitiveOrdinalStringArray *v10; // r14
  const WCHAR *v11; // r15
  int v12; // ebp
  __int64 v13; // rbx
  unsigned __int64 v14; // r9
  void *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  HLOCAL *bIgnoreCase; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  int v23; // [rsp+40h] [rbp-38h] BYREF

  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv = v5;
  v6 = 0;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  *a4 = (CSimpleCaseInsensitiveOrdinalStringArray *)v5;
  if ( v5 )
  {
    hMem = 0LL;
    bIgnoreCase = &hMem;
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
          v12 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v11, v14, (__int64)bIgnoreCase, (char **)&pv);
          v15 = pv;
          if ( v12 >= 0 )
          {
            v12 = 0;
            v16 = *((_QWORD *)v10 + 1);
            if ( v16 != *((_QWORD *)v10 + 3)
              || (v12 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                          (__int64)v10,
                          v16 + 1),
                  v12 >= 0) )
            {
              v17 = (_QWORD *)(*(_QWORD *)v10 + 8 * (*((_QWORD *)v10 + 1))++);
              if ( v17 )
                *v17 = v15;
            }
            if ( v12 >= 0 )
              v15 = 0LL;
          }
          CoTaskMemFree(v15);
        }
        v18 = -1LL;
        do
          ++v18;
        while ( v11[v18] );
        v11 += v18 + 1;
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
